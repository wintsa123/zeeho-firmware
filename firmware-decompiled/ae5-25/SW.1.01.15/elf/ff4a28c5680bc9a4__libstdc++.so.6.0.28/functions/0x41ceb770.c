// 功能：构造 iostream 对象。
// 名称：iostream
// 地址：0x41ceb770
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::iostream::iostream(std::streambuf*) */

iostream * __thiscall std::iostream::iostream(iostream *this,streambuf *param_1)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0xc);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined2 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d65de4;
  *(undefined **)(this + 0xc) = &DAT_41d65df8;
  ios::init((ios *)this_00,param_1);
  *(undefined **)(this + 8) = &DAT_41d65dbc;
  *(undefined **)(this + 0xc) = &DAT_41d65dd0;
  ios::init((ios *)this_00,param_1);
  *(undefined4 *)this = 0x41d65e28;
  *(undefined4 *)(this + 8) = 0x41d65e3c;
  *(undefined4 *)(this + 0xc) = 0x41d65e50;
  return this;
}
