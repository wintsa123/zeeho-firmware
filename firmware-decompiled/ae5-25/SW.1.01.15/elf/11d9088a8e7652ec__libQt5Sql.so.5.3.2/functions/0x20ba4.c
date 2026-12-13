// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_00020ba4
// 地址：0x20ba4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00020ba4(int *param_1)

{
  int iVar1;
  int iVar2;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_000209a6 + 1,
                       (int)(FUN_00020de0 + 1),0x10);
    iVar2 = FUN_0001f492(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  return;
}
