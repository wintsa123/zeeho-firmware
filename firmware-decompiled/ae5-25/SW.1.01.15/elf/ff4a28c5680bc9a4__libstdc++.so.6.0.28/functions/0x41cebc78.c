// 功能：构造 wiostream 对象。
// 名称：wiostream
// 地址：0x41cebc78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wiostream::wiostream() */

wiostream * __thiscall std::wiostream::wiostream(wiostream *this)

{
  wiostream *pwVar1;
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
  wios::init((wios *)(this + *(int *)(iVar4 + -0xc)),(wstreambuf *)0x0);
  iVar3 = in_r1[4];
  iVar2 = *(int *)(in_r1[3] + -0xc);
  pwVar1 = this + 8;
  *(int *)pwVar1 = in_r1[3];
  *(int *)(pwVar1 + iVar2) = iVar3;
  wios::init((wios *)(pwVar1 + iVar2),(wstreambuf *)0x0);
  iVar2 = in_r1[5];
  iVar4 = in_r1[6];
  iVar3 = *(int *)(*in_r1 + -0xc);
  *(int *)this = *in_r1;
  *(int *)(this + iVar3) = iVar2;
  *(int *)(this + 8) = iVar4;
  return this;
}
