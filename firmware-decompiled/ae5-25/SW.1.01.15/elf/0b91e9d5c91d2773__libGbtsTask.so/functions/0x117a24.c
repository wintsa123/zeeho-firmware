// 功能：处理 AvSuspendCfm。
// 名称：handleAvSuspendCfm
// 地址：0x117a24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvSuspendCfm(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar3 = __stack_chk_guard;
  handleA2dpSuspendCfm(param_2);
  if ((*(short *)(param_2 + 8) == 0x14) && (*(short *)(param_2 + 6) == -0x8000)) {
    if (*(char *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x25) == '\x03') {
      iVar4 = filtersRun(param_1,5);
      if (((iVar4 == 0) && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
         (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"Error suspending stream (filter stop error)\n");
      }
      param_1 = param_1 + (uint)*(byte *)(param_1 + 0x10) * 0x30;
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined1 *)(param_1 + 0x25) = 2;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        if (iVar3 == __stack_chk_guard) {
          __android_log_print(4,&DAT_002fd634,"Stream suspended\n");
          return;
        }
        goto LAB_00117b08;
      }
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      uVar1 = *(undefined2 *)(param_2 + 6);
      uVar2 = *(undefined2 *)(param_2 + 8);
      uVar5 = getAvErrorString(uVar2,uVar1);
      __android_log_print(4,&DAT_002fd634,
                          "Suspend stream rejected, error code 0x%04x (0x%04x): %s\n",uVar1,uVar2,
                          uVar5);
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_00117b08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
