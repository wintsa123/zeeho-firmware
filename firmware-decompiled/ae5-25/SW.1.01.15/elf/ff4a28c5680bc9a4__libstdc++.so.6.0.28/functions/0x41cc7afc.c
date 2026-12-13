// 功能：构造 ostringstream 对象。
// 名称：ostringstream
// 地址：0x41cc7afc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostringstream::ostringstream(std::string const&, std::_Ios_Openmode) */

ostringstream * __thiscall
std::ostringstream::ostringstream(ostringstream *this,int *param_1,undefined4 *param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  allocator aaStack_2c [8];

  iVar2 = *(int *)(param_1[1] + -0xc);
  iVar4 = param_1[2];
  *(int *)this = param_1[1];
  *(int *)(this + iVar2) = iVar4;
  ios::init((ios *)(this + iVar2),(streambuf *)0x0);
  iVar2 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  *(int *)(this + iVar2) = param_1[3];
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 4) = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  pcVar1 = (char *)*param_3;
  *(undefined4 *)(this + 0x24) = 0;
  uVar3 = *(uint *)(pcVar1 + -0xc);
  *(undefined ***)(this + 4) = &PTR__stringbuf_41d64da8;
  std::string::string((string *)(this + 0x28),pcVar1,uVar3,aaStack_2c);
  *(uint *)(this + 0x24) = param_4 | 0x10;
  uVar3 = 0;
  if ((param_4 & 3) != 0) {
    uVar3 = *(uint *)(*(char **)(this + 0x28) + -0xc);
  }
  stringbuf::_M_sync((stringbuf *)(this + 4),*(char **)(this + 0x28),0,uVar3);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 4));
  return this;
}
