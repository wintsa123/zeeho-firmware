// 功能：构造 wofstream 对象。
// 名称：wofstream
// 地址：0x27002c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wofstream::wofstream(std::__cxx11::string const&, std::_Ios_Openmode) */

wofstream * __thiscall std::wofstream::wofstream(wofstream *this,undefined4 *param_1,uint param_3)

{
  int iVar1;
  wios *pwVar2;
  ios_base *this_00;
  wfilebuf *this_01;

  this_00 = (ios_base *)(this + 0x90);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  this[0x108] = (wofstream)0x0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined **)this = &DAT_00327ca8;
  *(undefined **)(this + 0x90) = &DAT_00327cbc;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  this_01 = (wfilebuf *)(this + 4);
  *(undefined4 *)this = 0x327ce0;
  *(undefined4 *)(this + 0x90) = 0x327cf4;
  wfilebuf::wfilebuf(this_01);
  wios::init((wios *)this_00,(wstreambuf *)this_01);
  iVar1 = wfilebuf::open(this_01,*param_1,param_3 | 0x10);
  pwVar2 = (wios *)(this + *(int *)(*(int *)this + -0xc));
  if (iVar1 == 0) {
    wios::clear(pwVar2,*(uint *)(pwVar2 + 0x14) | 4);
    return this;
  }
  wios::clear(pwVar2,0);
  return this;
}
