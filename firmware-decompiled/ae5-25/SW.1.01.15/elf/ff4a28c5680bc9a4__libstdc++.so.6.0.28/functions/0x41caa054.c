// 功能：功能未能确认；可见对 locale::locale、locale 的调用。
// 名称：_M_init
// 地址：0x41caa054
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::_M_init() */

void __thiscall std::ios_base::_M_init(ios_base *this)

{
  locale alStack_14 [8];

  *(undefined4 *)(this + 4) = 6;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x1002;
  locale::locale(alStack_14);
  locale::operator=((locale *)(this + 0x6c),alStack_14);
  locale::~locale(alStack_14);
  return;
}
