// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_418ceac0
// 地址：0x418ceac0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418ceac0(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_418ceac0_1_41a29a10;
  if (((param_1[0x4d] != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
     ((void *)param_1[0x4d] != (void *)0x0)) {
    operator_delete((void *)param_1[0x4d]);
  }
  FUN_418c01d4(param_1);
  return param_1;
}
