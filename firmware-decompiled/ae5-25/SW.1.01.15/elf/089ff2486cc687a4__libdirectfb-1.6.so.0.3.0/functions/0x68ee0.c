// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_windowstack_lock、dfb_wm_set_window_property、dfb_windowstack_unlock，根据条件分支处理，返回处理结果。
// 名称：FUN_00068ee0
// 地址：0x68ee0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00068ee0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    if (*(char *)(iVar2 + 0x29) != '\0') {
      return 0x192fa3bd;
    }
    if (param_2 == 0) {
      return 0x192fa3b1;
    }
    dfb_windowstack_lock(*(undefined4 *)(*(int *)(iVar2 + 4) + 0x17c));
    uVar1 = dfb_wm_set_window_property
                      (*(undefined4 *)(*(int *)(iVar2 + 4) + 0x17c),*(int *)(iVar2 + 4),param_2,
                       param_3,param_4);
    dfb_windowstack_unlock(*(undefined4 *)(*(int *)(iVar2 + 4) + 0x17c));
  }
  return uVar1;
}
