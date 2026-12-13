// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x41cc87b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::stringstream::stringstream(std::string const&, std::_Ios_Openmode) */

stringstream * __thiscall
std::stringstream::stringstream(stringstream *this,undefined4 *param_1,uint param_3)

{
  uint uVar1;
  ios_base *this_00;
  char *pcVar2;
  allocator aaStack_2c [8];

  this_00 = (ios_base *)(this + 0x34);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined2 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d64ed4;
  *(undefined **)(this + 0x34) = &DAT_41d64ee8;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_41d64eac;
  *(undefined **)(this + 0x34) = &DAT_41d64ec0;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x41d64f60;
  *(undefined4 *)(this + 0x34) = 0x41d64f88;
  *(undefined4 *)(this + 8) = 0x41d64f74;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 0xc) = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  pcVar2 = (char *)*param_1;
  *(undefined4 *)(this + 0x2c) = 0;
  uVar1 = *(uint *)(pcVar2 + -0xc);
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_41d64da8;
  std::string::string((string *)(this + 0x30),pcVar2,uVar1,aaStack_2c);
  *(uint *)(this + 0x2c) = param_3;
  uVar1 = 0;
  if ((param_3 & 3) != 0) {
    uVar1 = *(uint *)(*(char **)(this + 0x30) + -0xc);
  }
  stringbuf::_M_sync((stringbuf *)(this + 0xc),*(char **)(this + 0x30),0,uVar1);
  ios::init((ios *)this_00,(streambuf *)(this + 0xc));
  return this;
}
