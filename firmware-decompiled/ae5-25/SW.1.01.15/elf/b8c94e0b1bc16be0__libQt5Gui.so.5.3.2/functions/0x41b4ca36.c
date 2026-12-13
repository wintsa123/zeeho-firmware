// 功能：功能未能确认；函数体调用了 FUN_41b4698e。
// 名称：FUN_41b4ca36
// 地址：0x41b4ca36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b4ca36(int *param_1)

{
  undefined4 uVar1;

  if (param_1[1] < *(int *)(*param_1 + 4)) {
    param_1[1] = param_1[1] + 1;
    uVar1 = FUN_41b4698e();
    return uVar1;
  }
  return 0;
}
