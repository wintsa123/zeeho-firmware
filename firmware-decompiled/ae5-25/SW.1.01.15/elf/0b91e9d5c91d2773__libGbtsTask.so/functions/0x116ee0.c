// 功能：处理 AvSetConfigurationInd。
// 名称：handleAvSetConfigurationInd
// 地址：0x116ee0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvSetConfigurationInd(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  char *pcVar10;
  undefined2 local_2e;
  int local_2c;

  *(undefined1 *)(param_1 + 0x10e) = 0;
  local_2c = __stack_chk_guard;
  handleA2dpSetConfigurationInd(param_2);
  uVar6 = getIndexFromAvConnId(param_1,*(undefined1 *)(param_2 + 2));
  if ((2 < uVar6) || (iVar7 = av_has_other_connection(param_1 + (uVar6 + 0x22) * 8), iVar7 != 0)) {
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"Invalid connection ID\n");
    }
    puVar8 = (undefined2 *)CsrPmemAlloc(6);
    *puVar8 = 0x16;
    *(undefined1 *)(puVar8 + 1) =
         *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 0x10) * 0x30 + 0x2b);
    *(undefined1 *)((int)puVar8 + 3) = *(undefined1 *)(param_2 + 3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x116f46);
    (*pcVar1)();
  }
  *(undefined1 *)(uVar6 * 0x30 + param_1 + 0x2b) = *(undefined1 *)(param_2 + 4);
  pcVar10 = *(char **)(param_2 + 0xc);
  iVar7 = ap_is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"Configuration request received\n");
  }
  iVar7 = uVar6 * 0x30 + param_1;
  if (*(char *)((uint)*(byte *)(iVar7 + 0x2a) + param_1 + 0xb8) == '\0') {
    local_2e = 0;
    if (pcVar10 != (char *)0x0) {
      do {
        cVar2 = *pcVar10;
        if (cVar2 == '\a') {
          iVar9 = filtersSetConfig(param_1,pcVar10,0);
joined_r0x0011700a:
          if (iVar9 != 0) goto LAB_00117010;
        }
        else {
          if (cVar2 != '\b') {
            if (cVar2 == '\x04') {
              iVar9 = CsrBtAvValidateServiceCap(pcVar10);
              *(undefined1 *)(param_1 + 0x10e) = 1;
            }
            else {
              iVar9 = CsrBtAvValidateServiceCap(pcVar10);
            }
            goto joined_r0x0011700a;
          }
          *(undefined1 *)((uint)*(byte *)(iVar7 + 0x2a) + param_1 + 0xbc) = 1;
        }
        pcVar10 = (char *)CsrBtAvGetServiceCap
                                    (0xffff,*(undefined4 *)(param_2 + 0xc),
                                     *(undefined2 *)(param_2 + 8),&local_2e);
      } while (pcVar10 != (char *)0x0);
    }
    local_2e = 0;
    CsrBtAvGetServiceCap(7,*(undefined4 *)(param_2 + 0xc),*(undefined2 *)(param_2 + 8),&local_2e);
    *(undefined1 *)((uint)*(byte *)(uVar6 * 0x30 + param_1 + 0x2a) + param_1 + 0xb8) = 1;
    puVar8 = (undefined2 *)CsrPmemAlloc(6);
    *puVar8 = 0x16;
    *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(param_2 + 4);
    uVar3 = *(undefined1 *)(param_2 + 3);
    *(undefined1 *)(puVar8 + 2) = 0;
    *(undefined1 *)((int)puVar8 + 5) = 0;
    *(undefined1 *)((int)puVar8 + 3) = uVar3;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar8);
    CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"Configuration has been accepted\n");
    }
    if (*(char *)(param_1 + 0x21) == '\0') {
      puVar8 = (undefined2 *)CsrPmemAlloc(8);
      uVar5 = CSR_BT_AV_IFACEQUEUE;
      puVar8[2] = 0x32;
      *puVar8 = 0x21;
      *(undefined1 *)(puVar8 + 3) = *(undefined1 *)(param_2 + 2);
      bVar4 = *(byte *)(param_1 + 0xc0);
      *(byte *)(param_1 + 0xc0) = bVar4 + 1;
      *(byte *)(puVar8 + 1) = bVar4 & 0xf;
      CsrSchedMessagePut(uVar5,0x11a,puVar8);
    }
  }
  else {
    iVar9 = 0x13;
LAB_00117010:
    puVar8 = (undefined2 *)CsrPmemAlloc(6);
    *puVar8 = 0x16;
    *(undefined1 *)(puVar8 + 1) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2b);
    *(undefined1 *)((int)puVar8 + 3) = *(undefined1 *)(param_2 + 3);
    cVar2 = *pcVar10;
    *(char *)((int)puVar8 + 5) = (char)iVar9;
    *(char *)(puVar8 + 2) = cVar2;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar8);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"Configuration has been rejected (Error code: 0x%x)\n",
                          iVar9);
    }
    *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 0x10) * 0x30 + 0x2b) = 0xff;
    CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
