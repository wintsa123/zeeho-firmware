// 功能：构造 wiostream 对象。
// 名称：wiostream
// 地址：0x41cebb38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wiostream::wiostream(std::wstreambuf*) */

wiostream * __thiscall std::wiostream::wiostream(wiostream *this,wstreambuf *param_1)

{
  wiostream *pwVar1;
  undefined4 uVar2;
  wstreambuf *in_r2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar5 = *(int *)(iVar4 + -0xc);
  *(int *)this = iVar4;
  *(undefined4 *)(this + iVar5) = uVar2;
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar4 + -0xc)),in_r2);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + -0xc);
  pwVar1 = this + 8;
  *(int *)pwVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(pwVar1 + iVar4) = uVar2;
  wios::init((wios *)(pwVar1 + iVar4),in_r2);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  iVar4 = *(int *)(*(int *)param_1 + -0xc);
  *(int *)this = *(int *)param_1;
  *(undefined4 *)(this + iVar4) = uVar2;
  *(undefined4 *)(this + 8) = uVar3;
  return this;
}
