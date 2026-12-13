// 功能：功能未能确认。
// 名称：FUN_0002edc4
// 地址：0x2edc4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002edc4(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((char *)*param_1 != (char *)0x0) && (uVar1 = 0, *(char *)*param_1 != '\0')) {
    uVar1 = 1;
  }
  return uVar1;
}
