// 功能：通过过程链接表转发对 std::thread::get_id 的调用。
// 名称：get_id
// 地址：0x301dfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::thread::get_id(thread *this)

{
  get_id(this);
  return;
}
