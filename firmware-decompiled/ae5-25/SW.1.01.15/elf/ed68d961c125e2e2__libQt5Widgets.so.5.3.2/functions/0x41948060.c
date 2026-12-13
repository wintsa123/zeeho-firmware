// 功能：功能未能确认；函数体调用了 FUN_4186e0b6、FUN_41945d78。
// 名称：FUN_41948060
// 地址：0x41948060
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41948060(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    FUN_41945d78(*param_1);
  }
  return param_1;
}
