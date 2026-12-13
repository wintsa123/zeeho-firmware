// 功能：通过过程链接表转发对 std::map::~map 的调用。
// 名称：~map
// 地址：0x2ede00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::~map(map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
       *this)

{
  ~map(this);
  return;
}
