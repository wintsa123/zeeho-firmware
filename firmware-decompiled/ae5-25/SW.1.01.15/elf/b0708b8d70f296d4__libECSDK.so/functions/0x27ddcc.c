// 功能：构造 istringstream 对象。
// 名称：istringstream
// 地址：0x27ddcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::istringstream(std::__cxx11::string const&, std::_Ios_Openmode) */

istringstream * __thiscall
std::__cxx11::istringstream::istringstream(istringstream *this,int *param_1,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x44);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb4) = 0;
  this[0xb8] = (istringstream)0x0;
  this[0xb9] = (istringstream)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_003283cc;
  *(undefined4 **)(this + 0x44) = &DAT_003283e0;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x328404;
  *(undefined4 *)(this + 0x44) = 0x328418;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 8) = &PTR__streambuf_00328858;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  locale::locale((locale *)(this + 0x24));
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)(this + 8) = &PTR__stringbuf_00328388;
  iVar2 = *param_1;
  iVar1 = param_1[1];
  *(istringstream **)(this + 0x2c) = this + 0x34;
  FUN_0027bdd4(this + 0x2c,iVar2,iVar1 + iVar2);
  *(uint *)(this + 0x28) = param_3 | 8;
  uVar3 = 0;
  if ((param_3 & 3) != 0) {
    uVar3 = *(uint *)(this + 0x30);
  }
  stringbuf::_M_sync((stringbuf *)(this + 8),*(char **)(this + 0x2c),0,uVar3);
  ios::init((ios *)this_00,(streambuf *)(this + 8));
  return this;
}
