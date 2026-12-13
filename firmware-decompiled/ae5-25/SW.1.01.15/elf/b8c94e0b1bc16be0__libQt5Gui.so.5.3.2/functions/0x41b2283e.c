// 功能：功能未能确认；通过 *param_1 + 0xcc 处的函数指针间接调用。
// 名称：FUN_41b2283e
// 地址：0x41b2283e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2283e(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1[0x22];
  if ((param_2 < *(int *)(iVar1 + 4)) &&
     (*(int *)(iVar1 + param_2 * 4 + *(int *)(iVar1 + 0xc)) != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41b22858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xcc))();
  return;
}
