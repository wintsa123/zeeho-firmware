// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：Start
// 地址：0xbc9d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::Start() */

void __thiscall testing::internal::StreamingListener::Start(StreamingListener *this)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"gtest_streaming_protocol_version=1.0",aaStack_c);
  SendLn(this,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return;
}
