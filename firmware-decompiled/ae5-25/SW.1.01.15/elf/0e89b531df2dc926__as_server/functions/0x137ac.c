// 功能：通过过程链接表转发对 std::locale::~locale 的调用。
// 名称：~locale
// 地址：0x137ac
// 组件：as_server
// 反编译器：Ghidra 12.2

void __thiscall std::locale::~locale(locale *this)

{
  ~locale(this);
  return;
}
