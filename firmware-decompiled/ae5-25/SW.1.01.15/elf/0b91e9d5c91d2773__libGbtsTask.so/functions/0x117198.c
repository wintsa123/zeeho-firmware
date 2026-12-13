// 功能：处理 AvOpenCfm。
// 名称：handleAvOpenCfm
// 地址：0x117198
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvOpenCfm(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;

  iVar3 = __stack_chk_guard;
  handleA2dpOpenCfm(param_2);
  if ((*(short *)(param_2 + 6) == 0x14) && (*(short *)(param_2 + 4) == -0x8000)) {
    iVar4 = getIndexFromShandle(param_1,*(undefined1 *)(param_2 + 2));
    puVar5 = (undefined2 *)CsrPmemAlloc(8);
    *puVar5 = 0x23;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)((iVar4 + 1) * 0x30 + param_1 + 8);
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar5);
    param_1 = param_1 + iVar4 * 0x30;
    if (*(char *)(param_1 + 0x2b) == *(char *)(param_2 + 2)) {
      *(undefined1 *)(param_1 + 0x25) = 2;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        if (iVar3 == __stack_chk_guard) {
          __android_log_print(4,&DAT_002fd634,"Stream opened\n");
          return;
        }
        goto LAB_00117280;
      }
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      uVar1 = *(undefined2 *)(param_2 + 4);
      uVar2 = *(undefined2 *)(param_2 + 6);
      uVar6 = getAvErrorString(uVar2,uVar1);
      __android_log_print(4,&DAT_002fd634,"Open stream rejected, error code 0x%04x (0x%04x): %s\n",
                          uVar1,uVar2,uVar6);
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_00117280:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
