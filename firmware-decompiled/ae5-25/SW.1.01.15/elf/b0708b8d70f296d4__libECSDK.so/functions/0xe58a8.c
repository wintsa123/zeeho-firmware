// 功能：通过过程链接表转发对 std::locale::~locale 的调用。
// 名称：~locale
// 地址：0xe58a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::locale::~locale(locale *this)

{
  ~locale(this);
  return;
}
