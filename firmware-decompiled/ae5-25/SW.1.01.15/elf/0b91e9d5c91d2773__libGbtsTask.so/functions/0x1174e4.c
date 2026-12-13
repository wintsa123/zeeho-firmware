// 功能：处理 AvStartInd。
// 名称：handleAvStartInd
// 地址：0x1174e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvStartInd(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;

  iVar2 = __stack_chk_guard;
  uVar3 = getIndexFromShandle(param_1,**(undefined1 **)(param_2 + 4));
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    if (param_1 + (uVar3 + 0x22) * 8 == 0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 100),"null",4);
      *(undefined1 *)(iVar4 + 0x68) = 0;
    }
    else {
      iVar5 = param_1 + (short)uVar3 * 8;
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar5 + 0x116),
               (uint)*(byte *)(iVar5 + 0x114),*(uint *)(iVar5 + 0x110));
    }
    uVar9 = (uint)**(byte **)(param_2 + 4);
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s:%s shandle:0x%X","handleAvStartInd",iVar4 + 100,uVar9);
  }
  cVar10 = '\0';
  if (*(char *)(param_2 + 3) == '\0') {
LAB_001176a0:
    iVar4 = av_has_other_connection(param_1 + (uVar3 + 0x22) * 8);
    if (iVar4 == 0) {
      puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
      *(undefined1 *)((int)puVar6 + 3) = 0;
      *puVar6 = 0x1a;
      uVar8 = *(undefined1 *)(param_2 + 2);
      *(undefined1 *)(puVar6 + 6) = 0;
      *(undefined1 *)(puVar6 + 1) = uVar8;
      *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(param_2 + 3);
      *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 4);
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar6);
      *(undefined1 *)(uVar3 * 0x30 + param_1 + 0x25) = 3;
      handleA2dpStartInd(param_2);
      iVar4 = filtersRun(param_1,4);
      if (((iVar4 == 0) && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
         (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"Unable to start stream (filter start error)\n");
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
        if (iVar2 == __stack_chk_guard) {
          return;
        }
      }
      else if (iVar2 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,"Stream started");
        return;
      }
      goto LAB_001177b6;
    }
LAB_0011758a:
    uVar8 = 0;
    iVar4 = ap_is_log_enable();
  }
  else {
    cVar10 = **(char **)(param_2 + 4);
    iVar4 = uVar3 * 0x30 + param_1;
    bVar11 = uVar3 == 2;
    if (uVar3 < 3) {
      bVar11 = *(char *)(iVar4 + 0x2b) == cVar10;
    }
    if (bVar11) {
      *(char *)(param_1 + 0x10) = (char)uVar3;
      if (*(char *)(iVar4 + 0x25) == '\x02') {
        uVar9 = 0;
        do {
          iVar5 = filtersRun(param_1,2);
          if (iVar5 == 0) {
            iVar4 = ap_is_log_enable();
            if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
              uVar7 = (uint)*(byte *)(param_2 + 3);
            }
            else {
              __android_log_print(4,&DAT_002fd634,
                                  "Unable to configure local stream end-point (filter open error)\n"
                                 );
              uVar7 = (uint)*(byte *)(param_2 + 3);
            }
LAB_00117584:
            if (uVar7 == uVar9) goto LAB_001176a0;
            goto LAB_0011758a;
          }
          uVar7 = (uint)*(byte *)(param_2 + 3);
          uVar9 = uVar9 + 1 & 0xff;
          if (uVar7 <= uVar9) goto LAB_00117584;
          cVar10 = *(char *)(*(int *)(param_2 + 4) + uVar9);
          if (*(char *)(iVar4 + 0x2b) != cVar10) goto LAB_001175aa;
          *(char *)(param_1 + 0x10) = (char)uVar3;
        } while (*(char *)(iVar4 + 0x25) == '\x02');
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
        uVar8 = 0x31;
      }
      else {
        uVar8 = 0x31;
        __android_log_print(6,&DAT_002fd634,"%s CSR_BT_RESULT_CODE_A2DP_BAD_STATE",
                            "handleAvStartInd");
      }
    }
    else {
LAB_001175aa:
      iVar4 = ap_is_log_enable();
      if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
        uVar8 = 0x12;
      }
      else {
        uVar8 = 0x12;
        __android_log_print(6,&DAT_002fd634,"%s CSR_BT_RESULT_CODE_A2DP_BAD_ACP_SEID",
                            "handleAvStartInd");
      }
    }
    iVar4 = ap_is_log_enable();
  }
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"Stream rejest");
  }
  puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
  *(char *)((int)puVar6 + 3) = cVar10;
  *puVar6 = 0x1a;
  uVar1 = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)(puVar6 + 6) = uVar8;
  *(undefined1 *)(puVar6 + 1) = uVar1;
  iVar4 = __stack_chk_guard;
  *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(param_2 + 3);
  *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 4);
  if (iVar2 == iVar4) {
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a);
    return;
  }
LAB_001177b6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
