// 功能：通过过程链接表转发对 testing::internal::StreamingListener::~StreamingListener 的调用。
// 名称：~StreamingListener
// 地址：0x95ee4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::StreamingListener::~StreamingListener(StreamingListener *this)

{
  ~StreamingListener(this);
  return;
}
