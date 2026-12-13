// 功能：功能未能确认；函数体调用了 FUN_41b22e36。
// 名称：FUN_41b24ba2
// 地址：0x41b24ba2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b24ba2(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int local_c;
  undefined4 uStack_8;

  local_c = *param_1 + 0x10 + *(int *)(*param_1 + 8) * 4;
  uStack_8 = param_3;
  FUN_41b22e36(&local_c);
  return local_c;
}
