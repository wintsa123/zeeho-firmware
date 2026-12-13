// 功能：构造 ifstream 对象。
// 名称：ifstream
// 地址：0x26d664
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ifstream::ifstream() */

ifstream * __thiscall std::ifstream::ifstream(ifstream *this)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x90);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x100) = 0;
  this[0x104] = (ifstream)0x0;
  this[0x105] = (ifstream)0x0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00327a58;
  *(undefined **)(this + 0x90) = &DAT_00327a6c;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x327a90;
  *(undefined4 *)(this + 0x90) = 0x327aa4;
  filebuf::filebuf((filebuf *)(this + 8));
  ios::init((ios *)this_00,(streambuf *)(this + 8));
  return this;
}
