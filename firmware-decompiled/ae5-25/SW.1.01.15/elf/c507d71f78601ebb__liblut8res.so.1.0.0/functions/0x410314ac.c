// 功能：功能未能确认；可见函数指针操作。
// 名称：allocate
// 地址：0x410314ac
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

/* QTypedArrayData<unsigned int>::allocate(unsigned int, QFlags<QArrayData::AllocationOption>) */

void QTypedArrayData<unsigned_int>::allocate(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_410312c0)(4,4,param_1,param_2);
  return;
}
