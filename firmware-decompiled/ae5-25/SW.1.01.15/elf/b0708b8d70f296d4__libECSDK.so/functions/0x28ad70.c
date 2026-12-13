// 功能：构造 streambuf 对象。
// 名称：streambuf
// 地址：0x28ad70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::streambuf::streambuf() */

streambuf * __thiscall std::streambuf::streambuf(streambuf *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)this = &PTR__streambuf_00328858;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale((locale *)(this + 0x1c));
  return this;
}
