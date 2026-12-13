// 功能：通过过程链接表转发对 std::condition_variable::notify_one 的调用。
// 名称：notify_one
// 地址：0xe2fe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::condition_variable::notify_one(condition_variable *this)

{
  notify_one(this);
  return;
}
