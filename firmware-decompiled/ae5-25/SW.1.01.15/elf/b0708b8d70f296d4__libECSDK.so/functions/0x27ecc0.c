// 功能：构造 ostringstream 对象。
// 名称：ostringstream
// 地址：0x27ecc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::ostringstream(std::__cxx11::string const&, std::_Ios_Openmode) */

ostringstream * __thiscall
std::__cxx11::ostringstream::ostringstream(ostringstream *this,int *param_1,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x40);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xb4] = (ostringstream)0x0;
  this[0xb5] = (ostringstream)0x0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined **)this = &DAT_0032842c;
  *(undefined **)(this + 0x40) = &DAT_00328440;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x328464;
  *(undefined4 *)(this + 0x40) = 0x328478;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)(this + 4) = &PTR__streambuf_00328858;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)(this + 4) = &PTR__stringbuf_00328388;
  iVar2 = *param_1;
  iVar1 = param_1[1];
  *(ostringstream **)(this + 0x28) = this + 0x30;
  FUN_0027bdd4(this + 0x28,iVar2,iVar1 + iVar2);
  *(uint *)(this + 0x24) = param_3 | 0x10;
  uVar3 = 0;
  if ((param_3 & 3) != 0) {
    uVar3 = *(uint *)(this + 0x2c);
  }
  stringbuf::_M_sync((stringbuf *)(this + 4),*(char **)(this + 0x28),0,uVar3);
  ios::init((ios *)this_00,(streambuf *)(this + 4));
  return this;
}
