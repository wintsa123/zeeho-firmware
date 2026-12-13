// 功能：通过过程链接表转发对 std::map::begin 的调用。
// 名称：begin
// 地址：0x1621c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::begin
          (map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> *this)

{
  begin(this);
  return;
}
