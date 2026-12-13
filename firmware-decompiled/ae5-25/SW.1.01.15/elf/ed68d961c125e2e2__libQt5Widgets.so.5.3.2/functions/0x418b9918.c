// 功能：功能未能确认；函数体调用了 FUN_4186e0b6、FUN_418b82e0。
// 名称：FUN_418b9918
// 地址：0x418b9918
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b9918(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    FUN_418b82e0(*param_1);
  }
  return param_1;
}
