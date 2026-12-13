// 功能：功能未能确认；可见对 UnitTest::GetInstance、allocator 的调用。
// 名称：ReportFailureInUnknownLocation
// 地址：0xab050
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ReportFailureInUnknownLocation(testing::TestPartResult::Type,
   std::__cxx11::string const&) */

void testing::internal::ReportFailureInUnknownLocation(undefined4 param_1,undefined4 param_2)

{
  UnitTest *pUVar1;
  string asStack_2c [24];
  allocator aaStack_14 [8];

  pUVar1 = (UnitTest *)UnitTest::GetInstance();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"",aaStack_14);
  UnitTest::AddTestPartResult(pUVar1,param_1,0,0xffffffff,param_2,asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
