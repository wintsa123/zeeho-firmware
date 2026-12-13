// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x41cc8650
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::stringstream::stringstream(std::string const&, std::_Ios_Openmode) */

stringstream * __thiscall
std::stringstream::stringstream(stringstream *this,int *param_1,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  allocator aaStack_2c [8];

  iVar4 = param_1[2];
  iVar1 = param_1[3];
  iVar2 = *(int *)(iVar4 + -0xc);
  *(int *)this = iVar4;
  *(int *)(this + iVar2) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar4 + -0xc)),(streambuf *)0x0);
  iVar2 = param_1[5];
  iVar1 = *(int *)(param_1[4] + -0xc);
  *(int *)(this + 8) = param_1[4];
  *(int *)(this + iVar1 + 8) = iVar2;
  ios::init((ios *)(this + iVar1 + 8),(streambuf *)0x0);
  iVar1 = *(int *)(param_1[1] + -0xc);
  *(int *)this = param_1[1];
  *(int *)(this + iVar1) = param_1[6];
  *(int *)(this + 8) = param_1[7];
  iVar1 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  *(int *)(this + iVar1) = param_1[8];
  *(int *)(this + 8) = param_1[9];
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 0xc) = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  pcVar5 = (char *)*param_3;
  *(undefined4 *)(this + 0x2c) = 0;
  uVar3 = *(uint *)(pcVar5 + -0xc);
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_41d64da8;
  std::string::string((string *)(this + 0x30),pcVar5,uVar3,aaStack_2c);
  *(uint *)(this + 0x2c) = param_4;
  uVar3 = 0;
  if ((param_4 & 3) != 0) {
    uVar3 = *(uint *)(*(char **)(this + 0x30) + -0xc);
  }
  stringbuf::_M_sync((stringbuf *)(this + 0xc),*(char **)(this + 0x30),0,uVar3);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 0xc));
  return this;
}
