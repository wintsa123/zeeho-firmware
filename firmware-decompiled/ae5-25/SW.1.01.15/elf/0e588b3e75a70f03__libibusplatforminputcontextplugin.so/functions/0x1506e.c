// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_0001506e
// 地址：0x1506e
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001506e(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_0001506e_1_00028c9c;
  iVar1 = FUN_000146c0(param_1[2] + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)param_1[2]);
  }
  FUN_000147b4(param_1 + 1);
  return param_1;
}
