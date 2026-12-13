// 功能：通过过程链接表转发对 QTypedArrayData::allocate 的调用。
// 名称：allocate
// 地址：0x410312e4
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

void QTypedArrayData<unsigned_int>::allocate(void)

{
  allocate();
  return;
}
