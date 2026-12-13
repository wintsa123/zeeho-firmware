// 功能：通过过程链接表转发对 QTypedArrayData::allocate 的调用。
// 名称：allocate
// 地址：0x48014
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void QTypedArrayData<TextElement>::allocate(void)

{
  allocate();
  return;
}
