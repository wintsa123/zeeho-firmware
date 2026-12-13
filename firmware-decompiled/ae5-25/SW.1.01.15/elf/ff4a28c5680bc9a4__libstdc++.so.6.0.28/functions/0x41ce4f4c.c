// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：_M_destroy_internal_buffer
// 地址：0x41ce4f4c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::_M_destroy_internal_buffer() */

void __thiscall std::filebuf::_M_destroy_internal_buffer(filebuf *this)

{
  if (this[100] != (filebuf)0x0) {
    if (*(void **)(this + 0x5c) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x5c));
    }
    *(undefined4 *)(this + 0x5c) = 0;
    this[100] = (filebuf)0x0;
  }
  if (*(void **)(this + 0x78) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x78));
  }
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  return;
}
