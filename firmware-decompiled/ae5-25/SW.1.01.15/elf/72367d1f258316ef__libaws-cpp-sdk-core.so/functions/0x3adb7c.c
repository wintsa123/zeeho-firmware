// 功能：析构 CoreMetricsCollection 对象。
// 名称：~CoreMetricsCollection
// 地址：0x3adb7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::CoreMetricsCollection::~CoreMetricsCollection() */

CoreMetricsCollection * __thiscall
Aws::Monitoring::CoreMetricsCollection::~CoreMetricsCollection(CoreMetricsCollection *this)

{
  std::
  map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
  ::~map((map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
          *)this);
  return this;
}
