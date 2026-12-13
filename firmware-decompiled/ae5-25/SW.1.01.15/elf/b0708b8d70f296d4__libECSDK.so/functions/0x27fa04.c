// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x27fa04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::stringstream(std::_Ios_Openmode) */

stringstream * __thiscall
std::__cxx11::stringstream::stringstream(stringstream *this,undefined4 param_2)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x48);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb8) = 0;
  this[0xbc] = (stringstream)0x0;
  this[0xbd] = (stringstream)0x0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_003284b4;
  *(undefined **)(this + 0x48) = &DAT_003284c8;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_0032848c;
  *(undefined **)(this + 0x48) = &DAT_003284a0;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x328540;
  *(undefined4 *)(this + 0x48) = 0x328568;
  *(undefined4 *)(this + 8) = 0x328554;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)(this + 0xc) = &PTR__streambuf_00328858;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (stringstream)0x0;
  *(undefined4 *)(this + 0x2c) = param_2;
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_00328388;
  *(stringstream **)(this + 0x30) = this + 0x38;
  ios::init((ios *)this_00,(streambuf *)(this + 0xc));
  return this;
}
