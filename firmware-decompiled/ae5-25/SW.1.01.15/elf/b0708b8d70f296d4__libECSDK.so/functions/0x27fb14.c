// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x27fb14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringstream::stringstream(std::__cxx11::string const&, std::_Ios_Openmode) */

stringstream * __thiscall
std::__cxx11::stringstream::stringstream(stringstream *this,int *param_1,int *param_3,uint param_4)

{
  int iVar1;
  stringstream *psVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;

  iVar1 = param_1[2];
  iVar3 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar3) = param_1[3];
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),(streambuf *)0x0);
  iVar1 = *(int *)(param_1[4] + -0xc);
  *(int *)(this + 8) = param_1[4];
  *(int *)(this + iVar1 + 8) = param_1[5];
  ios::init((ios *)(this + iVar1 + 8),(streambuf *)0x0);
  iVar1 = param_1[1];
  psVar2 = this + 0x38;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[6];
  *(int *)(this + 8) = param_1[7];
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[8];
  *(int *)(this + 8) = param_1[9];
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  puVar5 = &streambuf::vtable;
  *(undefined ***)(this + 0xc) = &PTR__streambuf_00328858;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_00328388;
  iVar3 = *param_3;
  iVar1 = param_3[1];
  *(stringstream **)(this + 0x30) = psVar2;
  FUN_0027bdd4(this + 0x30,iVar3,iVar1 + iVar3,iVar3,psVar2,puVar5);
  *(uint *)(this + 0x2c) = param_4;
  uVar4 = 0;
  if ((param_4 & 3) != 0) {
    uVar4 = *(uint *)(this + 0x34);
  }
  stringbuf::_M_sync((stringbuf *)(this + 0xc),*(char **)(this + 0x30),0,uVar4);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 0xc));
  return this;
}
