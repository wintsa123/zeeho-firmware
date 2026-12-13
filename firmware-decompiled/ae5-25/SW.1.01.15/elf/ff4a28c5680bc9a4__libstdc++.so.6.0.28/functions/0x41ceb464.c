// 功能：析构 iostream 对象。
// 名称：~iostream
// 地址：0x41ceb464
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::iostream::~iostream() */

iostream * __thiscall std::iostream::~iostream(iostream *this)

{
  *(undefined **)(this + 8) = &DAT_41d65dbc;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d65de4;
  *(undefined ***)(this + 0xc) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 0xc));
  operator_delete(this);
  return this;
}
