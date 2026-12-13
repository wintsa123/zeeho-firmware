// 功能：构造 ifstream 对象。
// 名称：ifstream
// 地址：0x26d5fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ifstream::ifstream() */

ifstream * __thiscall std::ifstream::ifstream(ifstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),(streambuf *)0x0);
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  filebuf::filebuf((filebuf *)(this + 8));
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 8));
  return this;
}
