// 功能：通过过程链接表转发对 std::chrono::_V2::system_clock::now 的调用。
// 名称：now
// 地址：0xde100
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::chrono::_V2::system_clock::now(system_clock *this)

{
  now(this);
  return;
}
