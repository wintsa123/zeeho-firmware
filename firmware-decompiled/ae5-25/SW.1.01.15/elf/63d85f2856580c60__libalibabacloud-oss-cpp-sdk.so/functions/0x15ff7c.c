// 功能：通过过程链接表转发对 std::chrono::duration::duration 的调用。
// 名称：duration<long_long,void>
// 地址：0x15ff7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::duration<long_long,void>
          (duration<long_long,std::ratio<1ll,1000000000ll>> *this,longlong *param_1)

{
  duration<long_long,void>(this,param_1);
  return;
}
