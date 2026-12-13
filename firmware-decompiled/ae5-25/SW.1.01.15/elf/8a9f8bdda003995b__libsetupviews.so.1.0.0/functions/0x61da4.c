// 功能：通过过程链接表转发对 SetupDesktop::~SetupDesktop 的调用。
// 名称：~SetupDesktop
// 地址：0x61da4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall SetupDesktop::~SetupDesktop(SetupDesktop *this)

{
  ~SetupDesktop(this);
  return;
}
