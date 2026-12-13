// 功能：构造 stringbuf 对象。
// 名称：stringbuf
// 地址：0x41cc6a9c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::stringbuf::stringbuf(std::string const&, std::_Ios_Openmode) */

stringbuf * __thiscall std::stringbuf::stringbuf(stringbuf *this,undefined4 *param_1,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  allocator aaStack_2c [8];

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale((locale *)(this + 0x1c));
  pcVar1 = (char *)*param_1;
  *(undefined4 *)(this + 0x20) = 0;
  uVar2 = *(uint *)(pcVar1 + -0xc);
  *(undefined ***)this = &PTR__stringbuf_41d64da8;
  std::string::string((string *)(this + 0x24),pcVar1,uVar2,aaStack_2c);
  *(uint *)(this + 0x20) = param_3;
  uVar2 = 0;
  if ((param_3 & 3) != 0) {
    uVar2 = *(uint *)(*(char **)(this + 0x24) + -0xc);
  }
  _M_sync(this,*(char **)(this + 0x24),0,uVar2);
  return this;
}
