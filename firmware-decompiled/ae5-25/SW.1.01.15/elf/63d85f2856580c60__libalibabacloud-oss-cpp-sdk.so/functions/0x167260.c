// 功能：通过过程链接表转发对 std::chrono::duration::operator++ 的调用。
// 名称：operator++
// 地址：0x167260
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::operator++
          (duration<long_long,std::ratio<1ll,1000000000ll>> *this)

{
  operator++(this);
  return;
}
