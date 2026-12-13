// 功能：析构 fstream 对象。
// 名称：~fstream
// 地址：0x26f058
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::fstream::~fstream() */

fstream * __thiscall std::fstream::~fstream(fstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[8];
  *(int *)(this + 8) = in_r1[9];
  *(undefined ***)(this + 0xc) = &PTR__filebuf_00327a14;
  filebuf::close((filebuf *)(this + 0xc));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x44));
  *(undefined ***)(this + 0xc) = &PTR__streambuf_00328858;
  locale::~locale((locale *)(this + 0x28));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[6];
  *(int *)(this + 8) = in_r1[7];
  iVar1 = *(int *)(in_r1[4] + -0xc);
  *(int *)(this + 8) = in_r1[4];
  *(int *)(this + iVar1 + 8) = in_r1[5];
  iVar1 = in_r1[2];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined4 *)(this + 4) = 0;
  return this;
}
