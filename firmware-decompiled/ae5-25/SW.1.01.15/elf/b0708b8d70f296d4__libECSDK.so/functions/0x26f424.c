// 功能：构造 wfstream 对象。
// 名称：wfstream
// 地址：0x26f424
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfstream::wfstream() */

wfstream * __thiscall std::wfstream::wfstream(wfstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = in_r1[2];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),(wstreambuf *)0x0);
  iVar1 = in_r1[4];
  *(int *)(this + 8) = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1 + 8) = in_r1[5];
  wios::init((wios *)(this + iVar1 + 8),(wstreambuf *)0x0);
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[6];
  *(int *)(this + 8) = in_r1[7];
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[8];
  *(int *)(this + 8) = in_r1[9];
  wfilebuf::wfilebuf((wfilebuf *)(this + 0xc));
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)(this + 0xc));
  return this;
}
