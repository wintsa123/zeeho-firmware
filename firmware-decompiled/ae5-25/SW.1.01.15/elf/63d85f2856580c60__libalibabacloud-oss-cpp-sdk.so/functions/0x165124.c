// 功能：通过过程链接表转发对 std::map::~map 的调用。
// 名称：~map
// 地址：0x165124
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::~map
          (map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> *this)

{
  ~map(this);
  return;
}
