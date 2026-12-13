// 功能：功能未能确认；通过 *param_1 + 4 处的函数指针间接调用。
// 名称：FUN_41b195cc
// 地址：0x41b195cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b195cc(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (iVar1 = FUN_41ad7834(param_1 + 2), iVar1 != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41b195e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))(param_1);
  return;
}
