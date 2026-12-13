// 功能：构造 strstreambuf 对象。
// 名称：strstreambuf
// 地址：0x41cad428
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::strstreambuf(void* (*)(unsigned int), void (*)(void*)) */

strstreambuf * __thiscall
std::strstreambuf::strstreambuf
          (strstreambuf *this,_func_void_ptr_uint *param_1,_func_void_void_ptr *param_2)

{
  int iVar1;

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale((locale *)(this + 0x1c));
  *(_func_void_ptr_uint **)(this + 0x20) = param_1;
  *(_func_void_void_ptr **)(this + 0x24) = param_2;
  *(undefined ***)this = &PTR__strstreambuf_41d63dcc;
  this[0x28] = (strstreambuf)((byte)this[0x28] & 0xf8 | 1);
  iVar1 = _M_alloc(this,0x10);
  if (iVar1 != 0) {
    *(int *)(this + 0x14) = iVar1;
    *(int *)(this + 0x10) = iVar1;
    *(int *)(this + 4) = iVar1;
    *(int *)(this + 8) = iVar1;
    *(int *)(this + 0xc) = iVar1;
    *(int *)(this + 0x18) = iVar1 + 0x10;
  }
  return this;
}
