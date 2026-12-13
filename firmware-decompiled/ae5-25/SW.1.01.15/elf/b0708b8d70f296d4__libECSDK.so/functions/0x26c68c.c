// 功能：功能未能确认；可见对 operator_new__ 的调用。
// 名称：_M_allocate_internal_buffer
// 地址：0x26c68c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::_M_allocate_internal_buffer() */

void __thiscall std::wfilebuf::_M_allocate_internal_buffer(wfilebuf *this)

{
  void *pvVar1;

  if ((this[100] != (wfilebuf)0x0) || (*(int *)(this + 0x5c) != 0)) {
    return;
  }
  if (0x1ffffffe < *(uint *)(this + 0x60)) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pvVar1 = operator_new__(*(uint *)(this + 0x60) << 2);
  *(void **)(this + 0x5c) = pvVar1;
  this[100] = (wfilebuf)0x1;
  return;
}
