// 功能：将调用转交给 QArrayData::allocate。
// 名称：allocate
// 地址：0x111ebe
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QTypedArrayData<LineElement>::allocate(unsigned int, QFlags<QArrayData::AllocationOption>) */

void QTypedArrayData<LineElement>::allocate(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(0x10,4,param_1,param_2);
  return;
}
