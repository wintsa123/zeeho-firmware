// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x41d043d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::stringstream(std::__cxx11::string const&, std::_Ios_Openmode) */

stringstream * __thiscall
std::__cxx11::stringstream::stringstream(stringstream *this,int *param_1,int *param_3,uint param_4)

{
  int iVar1;
  stringstream *psVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;

  iVar1 = param_1[2];
  iVar4 = param_1[3];
  iVar3 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar3) = iVar4;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),(streambuf *)0x0);
  iVar3 = param_1[5];
  iVar1 = *(int *)(param_1[4] + -0xc);
  *(int *)(this + 8) = param_1[4];
  *(int *)(this + iVar1 + 8) = iVar3;
  ios::init((ios *)(this + iVar1 + 8),(streambuf *)0x0);
  iVar1 = *(int *)(param_1[1] + -0xc);
  *(int *)this = param_1[1];
  psVar2 = this + 0x38;
  *(int *)(this + iVar1) = param_1[6];
  *(int *)(this + 8) = param_1[7];
  iVar1 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  *(int *)(this + iVar1) = param_1[8];
  *(int *)(this + 8) = param_1[9];
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  puVar6 = &streambuf::vtable;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 0xc) = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  iVar1 = *param_3;
  iVar3 = param_3[1];
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_41d6656c;
  *(stringstream **)(this + 0x30) = psVar2;
  __cxx11::string::_M_construct<char_const*>(this + 0x30,iVar1,iVar1 + iVar3,0,psVar2,puVar6);
  uVar5 = 0;
  if ((param_4 & 3) != 0) {
    uVar5 = *(uint *)(this + 0x34);
  }
  *(uint *)(this + 0x2c) = param_4;
  stringbuf::_M_sync((stringbuf *)(this + 0xc),*(char **)(this + 0x30),0,uVar5);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 0xc));
  return this;
}
