// 功能：通过过程链接表转发对 std::codecvt::~codecvt 的调用。
// 名称：~codecvt
// 地址：0x41c96754
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::codecvt<char16_t,char8_t,__mbstate_t>::~codecvt(codecvt<char16_t,char8_t,__mbstate_t> *this)

{
  ~codecvt(this);
  return;
}
