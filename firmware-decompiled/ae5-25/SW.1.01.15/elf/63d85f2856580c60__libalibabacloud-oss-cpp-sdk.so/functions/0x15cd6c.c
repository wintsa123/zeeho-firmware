// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<long_long&,long_long&,true>
// 地址：0x15cd6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<long_long,long_long>::pair<long_long&,long_long&,true>
          (pair<long_long,long_long> *this,longlong *param_1,longlong *param_2)

{
  pair<long_long&,long_long&,true>(this,param_1,param_2);
  return;
}
