// 功能：通过过程链接表转发对 std::condition_variable::wait_for 的调用。
// 名称：wait_for<long_long,std::ratio<1ll,1000ll>>
// 地址：0x30efe8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::condition_variable::wait_for<long_long,std::ratio<1ll,1000ll>>
          (condition_variable *this,unique_lock *param_1,duration *param_2)

{
  wait_for<long_long,std::ratio<1ll,1000ll>>(this,param_1,param_2);
  return;
}
