// 功能：通过过程链接表转发对 std::chrono::duration::duration 的调用。
// 名称：duration<long_long,std::ratio<1ll,1ll>,void>
// 地址：0x30443c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::chrono::duration<double,std::ratio<1ll,1ll>>::duration<long_long,std::ratio<1ll,1ll>,void>
          (duration<double,std::ratio<1ll,1ll>> *this,duration *param_1)

{
  duration<long_long,std::ratio<1ll,1ll>,void>(this,param_1);
  return;
}
