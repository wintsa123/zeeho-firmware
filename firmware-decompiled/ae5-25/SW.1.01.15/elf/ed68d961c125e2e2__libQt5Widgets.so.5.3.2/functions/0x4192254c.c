// 功能：功能未能确认；函数体调用了 FUN_4186e0b6、FUN_41921a9c。
// 名称：FUN_4192254c
// 地址：0x4192254c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4192254c(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    FUN_41921a9c(*param_1);
  }
  return param_1;
}
