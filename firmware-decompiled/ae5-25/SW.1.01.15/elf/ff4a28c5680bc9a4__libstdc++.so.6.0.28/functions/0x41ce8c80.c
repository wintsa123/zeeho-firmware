// 功能：构造 wifstream 对象。
// 名称：wifstream
// 地址：0x41ce8c80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wifstream::wifstream() */

wifstream * __thiscall std::wifstream::wifstream(wifstream *this)

{
  int iVar1;
  int *in_r1;
  int iVar2;
  int iVar3;

  iVar3 = in_r1[1];
  iVar2 = *(int *)(iVar3 + -0xc);
  iVar1 = in_r1[2];
  *(int *)this = iVar3;
  *(int *)(this + iVar2) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar3 + -0xc)),(wstreambuf *)0x0);
  iVar1 = in_r1[3];
  iVar2 = *(int *)(*in_r1 + -0xc);
  *(int *)this = *in_r1;
  *(int *)(this + iVar2) = iVar1;
  wfilebuf::wfilebuf((wfilebuf *)(this + 8));
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)(this + 8));
  return this;
}
