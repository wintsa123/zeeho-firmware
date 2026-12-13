// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_4150a010
// 地址：0x4150a010
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4150a010(int *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1 + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((QHashData *)*param_1,(_func_void_Node_ptr *)&LAB_41509f0c_1);
  }
  return param_1;
}
