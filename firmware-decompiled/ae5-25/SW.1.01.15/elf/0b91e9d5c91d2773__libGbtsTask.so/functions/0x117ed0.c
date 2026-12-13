// 功能：处理 AvReconfigureInd。
// 名称：handleAvReconfigureInd
// 地址：0x117ed0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvReconfigureInd(int param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined1 uVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  undefined2 local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar3 = getIndexFromShandle(param_1,*(undefined1 *)(param_2 + 2));
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    if (param_1 + (uVar3 + 0x22) * 8 == 0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 100),"null",4);
      *(undefined1 *)(iVar4 + 0x68) = 0;
    }
    else {
      iVar8 = param_1 + (short)uVar3 * 8;
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar8 + 0x116),
               (uint)*(byte *)(iVar8 + 0x114),*(uint *)(iVar8 + 0x110));
    }
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s:%s","handleAvReconfigureInd",iVar4 + 100);
  }
  handleA2dpReconfigureInd(param_2);
  pbVar7 = *(byte **)(param_2 + 8);
  bVar9 = uVar3 == 2;
  if (uVar3 < 3) {
    bVar9 = *(char *)(uVar3 * 0x30 + param_1 + 0x2b) == *(char *)(param_2 + 2);
  }
  if (bVar9) {
    if (*(char *)((uint)*(byte *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2a) + param_1
                 + 0xb8) == '\x01') {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"Reconfiguration indication received...\n");
      }
      local_2e = 0;
      if (pbVar7 == (byte *)0x0) {
LAB_0011806e:
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,
                              "Reconfiguration parameters OK, sending accept response\n");
        }
        puVar5 = (undefined2 *)CsrPmemAlloc(6);
        *puVar5 = 0x18;
        *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(param_2 + 2);
        uVar6 = *(undefined1 *)(param_2 + 3);
        *(undefined1 *)(puVar5 + 2) = 0;
        *(undefined1 *)((int)puVar5 + 5) = 0;
        *(undefined1 *)((int)puVar5 + 3) = uVar6;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar5);
        if ((*(char *)(param_1 + 0x21) == '\0') &&
           (*(char *)((uint)*(byte *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2a) +
                      param_1 + 0xbc) != '\0')) {
          puVar5 = (undefined2 *)CsrPmemAlloc(8);
          uVar2 = CSR_BT_AV_IFACEQUEUE;
          puVar5[2] = 400;
          *puVar5 = 0x21;
          *(undefined1 *)(puVar5 + 3) = *(undefined1 *)(param_2 + 2);
          bVar1 = *(byte *)(param_1 + 0xc0);
          *(byte *)(param_1 + 0xc0) = bVar1 + 1;
          *(byte *)(puVar5 + 1) = bVar1 & 0xf;
          CsrSchedMessagePut(uVar2,0x11a,puVar5);
        }
        CsrPmemFree(*(undefined4 *)(param_2 + 8));
        goto LAB_00117f68;
      }
      do {
        bVar1 = *pbVar7;
        if (bVar1 == 7) {
          iVar4 = filtersSetConfig(param_1,pbVar7,0);
          if (iVar4 == 0) goto LAB_0011806e;
          uVar6 = 0x29;
        }
        else if (bVar1 == 1) {
          uVar6 = 0x1a;
        }
        else if (bVar1 < 8) {
          uVar6 = 0x29;
        }
        else {
          uVar6 = 0x17;
        }
        pbVar7 = (byte *)CsrBtAvGetServiceCap
                                   (0xffff,*(undefined4 *)(param_2 + 8),*(undefined2 *)(param_2 + 4)
                                    ,&local_2e);
      } while (pbVar7 != (byte *)0x0);
      pbVar7 = *(byte **)(param_2 + 8);
    }
    else {
      uVar6 = 0x14;
    }
    iVar4 = ap_is_log_enable();
  }
  else {
    uVar6 = 0x12;
    iVar4 = ap_is_log_enable();
  }
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,
                        "Reconfiguration parameters not accepted, sending reject response\n");
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(6);
  *puVar5 = 0x18;
  *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)(param_2 + 3);
  bVar1 = *pbVar7;
  *(undefined1 *)((int)puVar5 + 5) = uVar6;
  *(byte *)(puVar5 + 2) = bVar1;
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar5);
LAB_00117f68:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
