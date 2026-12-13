// 功能：析构 ostringstream 对象。
// 名称：~ostringstream
// 地址：0x41d03880
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::~ostringstream() */

ostringstream * __thiscall std::__cxx11::ostringstream::~ostringstream(ostringstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined ***)(this + 4) = &PTR__stringbuf_41d6656c;
  if (*(ostringstream **)(this + 0x28) != this + 0x30) {
    operator_delete(*(ostringstream **)(this + 0x28));
  }
  *(undefined ***)(this + 4) = &PTR__streambuf_41d669ac;
  locale::~locale((locale *)(this + 0x20));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
