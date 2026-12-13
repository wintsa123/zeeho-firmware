// 功能：构造 wiostream 对象。
// 名称：wiostream
// 地址：0x29b69c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wiostream::wiostream() */

wiostream * __thiscall std::wiostream::wiostream(wiostream *this)

{
  wiostream *pwVar1;
  int *in_r1;
  int iVar2;

  iVar2 = in_r1[1];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = in_r1[2];
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar2 + -0xc)),(wstreambuf *)0x0);
  iVar2 = in_r1[3];
  pwVar1 = this + 8;
  *(int *)pwVar1 = iVar2;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(int *)(pwVar1 + iVar2) = in_r1[4];
  wios::init((wios *)(pwVar1 + iVar2),(wstreambuf *)0x0);
  iVar2 = *in_r1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = in_r1[5];
  *(int *)(this + 8) = in_r1[6];
  return this;
}
