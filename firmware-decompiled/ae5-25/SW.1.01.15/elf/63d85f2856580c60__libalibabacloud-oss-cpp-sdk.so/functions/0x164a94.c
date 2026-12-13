// 功能：通过过程链接表转发对 std::chrono::duration::duration 的调用。
// 名称：duration<long_long,std::ratio<1ll,1000ll>,void>
// 地址：0x164a94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::
duration<long_long,std::ratio<1ll,1000ll>,void>
          (duration<long_long,std::ratio<1ll,1000000000ll>> *this,duration *param_1)

{
  duration<long_long,std::ratio<1ll,1000ll>,void>(this,param_1);
  return;
}
