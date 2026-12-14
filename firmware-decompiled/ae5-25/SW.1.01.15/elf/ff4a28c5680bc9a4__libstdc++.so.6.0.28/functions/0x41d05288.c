// 功能：实现 setbuf：处理相关业务逻辑；调用 std::__cxx11::wstringbuf::setbuf、_M_sync，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：setbuf
// 地址：0x41d05288
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::setbuf(wchar_t*, int) */

wstringbuf * __thiscall
std::__cxx11::wstringbuf::setbuf(wstringbuf *this,wchar_t *param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)~param_2 >> 0x1f;
  if (param_1 == (wchar_t *)0x0) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return this;
  }
  *(undefined4 *)(this + 0x28) = 0;
  **(undefined4 **)(this + 0x24) = 0;
  _M_sync(this,param_1,param_2,0);
  return this;
}
