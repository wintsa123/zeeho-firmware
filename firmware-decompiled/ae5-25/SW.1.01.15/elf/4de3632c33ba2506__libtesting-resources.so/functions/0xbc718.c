// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：OnTestStart
// 地址：0xbc718
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::OnTestStart(testing::TestInfo const&) */

void testing::internal::StreamingListener::OnTestStart(TestInfo *param_1)

{
  string asStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"event=TestStart&name=",aaStack_c);
  TestInfo::name();
  std::operator+(asStack_3c,(char *)asStack_24);
  SendLn((StreamingListener *)param_1,asStack_3c);
  std::__cxx11::string::~string(asStack_3c);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return;
}
