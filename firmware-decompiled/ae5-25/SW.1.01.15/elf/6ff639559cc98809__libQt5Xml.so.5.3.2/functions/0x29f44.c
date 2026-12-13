// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_00029f44
// 地址：0x29f44
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00029f44(int *param_1)

{
  int iVar1;
  int iVar2;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_00029928 + 1,
                       (int)&LAB_000299bc_1,0x10);
    iVar2 = FUN_00021daa(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  return;
}
