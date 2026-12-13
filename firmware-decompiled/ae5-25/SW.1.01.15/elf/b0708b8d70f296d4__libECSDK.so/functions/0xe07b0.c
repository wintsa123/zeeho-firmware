// 功能：通过过程链接表转发对 std::condition_variable::wait 的调用。
// 名称：wait
// 地址：0xe07b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::condition_variable::wait(condition_variable *this,unique_lock *param_1)

{
  wait(this,param_1);
  return;
}
