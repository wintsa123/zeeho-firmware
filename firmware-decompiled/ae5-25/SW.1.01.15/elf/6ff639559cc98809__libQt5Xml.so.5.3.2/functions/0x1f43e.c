// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0001f43e
// 地址：0x1f43e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f43e(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_0001f43e_1_0003ca38;
  FUN_000220e8(param_1 + 0xf);
  if (((param_1[0xe] != 0) && (iVar1 = FUN_00021d8c(), iVar1 == 0)) &&
     ((void *)param_1[0xe] != (void *)0x0)) {
    operator_delete((void *)param_1[0xe]);
  }
  FUN_0001ed98(param_1);
  return param_1;
}
