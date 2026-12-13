// 功能：构造 istringstream 对象。
// 名称：istringstream
// 地址：0x41d028fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::istringstream(std::_Ios_Openmode) */

istringstream * __thiscall
std::__cxx11::istringstream::istringstream(istringstream *this,uint param_2)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x44);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined2 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d665b0;
  *(undefined **)(this + 0x44) = &DAT_41d665c4;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x41d665e8;
  *(undefined4 *)(this + 0x44) = 0x41d665fc;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)(this + 8) = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  locale::locale((locale *)(this + 0x24));
  *(uint *)(this + 0x28) = param_2 | 8;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined ***)(this + 8) = &PTR__stringbuf_41d6656c;
  this[0x34] = (istringstream)0x0;
  *(istringstream **)(this + 0x2c) = this + 0x34;
  ios::init((ios *)this_00,(streambuf *)(this + 8));
  return this;
}
