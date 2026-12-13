// 功能：构造 iostream 对象。
// 名称：iostream
// 地址：0x41ceb84c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::iostream::iostream() */

iostream * __thiscall std::iostream::iostream(iostream *this)

{
  iostream *piVar1;
  int iVar2;
  int *in_r1;
  int iVar3;
  int iVar4;

  iVar4 = in_r1[1];
  iVar2 = in_r1[2];
  iVar3 = *(int *)(iVar4 + -0xc);
  *(int *)this = iVar4;
  *(int *)(this + iVar3) = iVar2;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar4 + -0xc)),(streambuf *)0x0);
  iVar3 = in_r1[4];
  iVar2 = *(int *)(in_r1[3] + -0xc);
  piVar1 = this + 8;
  *(int *)piVar1 = in_r1[3];
  *(int *)(piVar1 + iVar2) = iVar3;
  ios::init((ios *)(piVar1 + iVar2),(streambuf *)0x0);
  iVar2 = in_r1[5];
  iVar4 = in_r1[6];
  iVar3 = *(int *)(*in_r1 + -0xc);
  *(int *)this = *in_r1;
  *(int *)(this + iVar3) = iVar2;
  *(int *)(this + 8) = iVar4;
  return this;
}
