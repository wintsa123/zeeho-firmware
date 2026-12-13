// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_00023044
// 地址：0x23044
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00023044(int *param_1)

{
  int iVar1;
  int iVar2;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_00022ebe + 1,
                       (int)&LAB_00022f36_1,0x10);
    iVar2 = FUN_00022ef4(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  return;
}
