// 功能：构造 istrstream 对象。
// 名称：istrstream
// 地址：0x41cadd88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istrstream::istrstream(char*, int) */

istrstream * __thiscall std::istrstream::istrstream(istrstream *this,char *param_1,int param_2)

{
  undefined4 uVar1;
  int in_r3;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar2 = *(int *)(iVar3 + -0xc);
  *(int *)this = iVar3;
  *(undefined4 *)(this + iVar2) = uVar1;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar3 + -0xc)),(streambuf *)0x0);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  iVar2 = *(int *)(*(int *)param_1 + -0xc);
  *(int *)this = *(int *)param_1;
  *(undefined4 *)(this + iVar2) = uVar1;
  strstreambuf::strstreambuf((strstreambuf *)(this + 8),(char *)param_2,in_r3,(char *)0x0);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 8));
  return this;
}
