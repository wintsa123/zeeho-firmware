// 功能：通过过程链接表转发对 std::exception::~exception 的调用。
// 名称：~exception
// 地址：0x1193c
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall std::exception::~exception(exception *this)

{
  ~exception(this);
  return;
}
