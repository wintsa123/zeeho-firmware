// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_4186e0b6
// 地址：0x4186e0b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4186e0b6(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    return 0;
  }
  if (*param_1 == -1) {
    return 1;
  }
  uVar1 = FUN_4186e09c();
  return uVar1;
}
