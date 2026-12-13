// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：OnTestProgramStart
// 地址：0xbc3bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::OnTestProgramStart(testing::UnitTest const&) */

void testing::internal::StreamingListener::OnTestProgramStart(UnitTest *param_1)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"event=TestProgramStart",aaStack_c);
  SendLn((StreamingListener *)param_1,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return;
}
