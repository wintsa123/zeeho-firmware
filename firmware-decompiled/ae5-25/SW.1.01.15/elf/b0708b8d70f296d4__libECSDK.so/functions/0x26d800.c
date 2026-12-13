// 功能：构造 fstream 对象。
// 名称：fstream
// 地址：0x26d800
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::fstream::fstream() */

fstream * __thiscall std::fstream::fstream(fstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = in_r1[2];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),(streambuf *)0x0);
  iVar1 = in_r1[4];
  *(int *)(this + 8) = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1 + 8) = in_r1[5];
  ios::init((ios *)(this + iVar1 + 8),(streambuf *)0x0);
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[6];
  *(int *)(this + 8) = in_r1[7];
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[8];
  *(int *)(this + 8) = in_r1[9];
  filebuf::filebuf((filebuf *)(this + 0xc));
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 0xc));
  return this;
}
