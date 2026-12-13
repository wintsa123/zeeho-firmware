// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00019650
// 地址：0x19650
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019650(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[1];
  iVar2 = param_1[2];
  *param_1 = &PTR_FUN_00019650_1_0002c870;
  for (; iVar2 != iVar1; iVar1 = iVar1 + 0x60) {
    FUN_000194f4(iVar1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  return param_1;
}
