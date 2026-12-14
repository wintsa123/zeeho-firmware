// 功能：QTypedArrayData<unsigned int>::allocate：以元素大小 4、对齐 4 和给定元素个数/分配选项调用 0x410312c0 的数组数据分配函数，为 QVector<uint> 分配头与连续存储。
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
