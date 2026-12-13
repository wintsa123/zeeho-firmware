// 功能：功能未能确认；可见对 _M_sync 的调用。
// 名称：setbuf
// 地址：0x41d01de8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::setbuf(char*, int) */

stringbuf * __thiscall std::__cxx11::stringbuf::setbuf(stringbuf *this,char *param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)~param_2 >> 0x1f;
  if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return this;
  }
  *(undefined4 *)(this + 0x28) = 0;
  **(undefined1 **)(this + 0x24) = 0;
  _M_sync(this,param_1,param_2,0);
  return this;
}
