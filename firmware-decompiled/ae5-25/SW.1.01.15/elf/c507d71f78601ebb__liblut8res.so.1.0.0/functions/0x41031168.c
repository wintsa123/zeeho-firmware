// 功能：通过过程链接表转发对 QTypedArrayData::deallocate 的调用。
// 名称：deallocate
// 地址：0x41031168
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

void QTypedArrayData<unsigned_int>::deallocate(QArrayData *param_1)

{
  deallocate(param_1);
  return;
}
