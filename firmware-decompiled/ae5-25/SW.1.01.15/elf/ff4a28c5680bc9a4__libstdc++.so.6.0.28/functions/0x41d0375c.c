// 功能：构造 ostringstream 对象。
// 名称：ostringstream
// 地址：0x41d0375c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::ostringstream(std::__cxx11::string const&, std::_Ios_Openmode) */

ostringstream * __thiscall
std::__cxx11::ostringstream::ostringstream(ostringstream *this,int *param_1,uint param_3)

{
  int iVar1;
  uint uVar2;
  ios_base *this_00;
  int iVar3;

  this_00 = (ios_base *)(this + 0x40);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined2 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined **)this = &DAT_41d66610;
  *(undefined **)(this + 0x40) = &DAT_41d66624;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x41d66648;
  *(undefined4 *)(this + 0x40) = 0x41d6665c;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 4) = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  iVar3 = *param_1;
  iVar1 = param_1[1];
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)(this + 4) = &PTR__stringbuf_41d6656c;
  *(ostringstream **)(this + 0x28) = this + 0x30;
  __cxx11::string::_M_construct<char_const*>(this + 0x28,iVar3,iVar1 + iVar3,0);
  *(uint *)(this + 0x24) = param_3 | 0x10;
  uVar2 = 0;
  if ((param_3 & 3) != 0) {
    uVar2 = *(uint *)(this + 0x2c);
  }
  stringbuf::_M_sync((stringbuf *)(this + 4),*(char **)(this + 0x28),0,uVar2);
  ios::init((ios *)this_00,(streambuf *)(this + 4));
  return this;
}
