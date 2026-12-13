// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x41d0452c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::stringstream(std::__cxx11::string const&, std::_Ios_Openmode) */

stringstream * __thiscall
std::__cxx11::stringstream::stringstream(stringstream *this,int *param_1,uint param_3)

{
  int iVar1;
  uint uVar2;
  ios_base *this_00;
  int iVar3;

  this_00 = (ios_base *)(this + 0x48);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined2 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d66698;
  *(undefined **)(this + 0x48) = &DAT_41d666ac;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_41d66670;
  *(undefined **)(this + 0x48) = &DAT_41d66684;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x41d66724;
  *(undefined4 *)(this + 0x48) = 0x41d6674c;
  *(undefined4 *)(this + 8) = 0x41d66738;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 0xc) = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  iVar3 = *param_1;
  iVar1 = param_1[1];
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_41d6656c;
  *(stringstream **)(this + 0x30) = this + 0x38;
  __cxx11::string::_M_construct<char_const*>(this + 0x30,iVar3,iVar1 + iVar3,0);
  uVar2 = 0;
  if ((param_3 & 3) != 0) {
    uVar2 = *(uint *)(this + 0x34);
  }
  *(uint *)(this + 0x2c) = param_3;
  stringbuf::_M_sync((stringbuf *)(this + 0xc),*(char **)(this + 0x30),0,uVar2);
  ios::init((ios *)this_00,(streambuf *)(this + 0xc));
  return this;
}
