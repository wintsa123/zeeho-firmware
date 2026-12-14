// 功能：实现 _M_allocate_internal_buffer：构造异常对象并抛出异常；调用 std::wfilebuf::_M_allocate_internal_buffer、__cxa_throw_bad_array_new_length、operator_new__，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_allocate_internal_buffer
// 地址：0x41ce608c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::_M_allocate_internal_buffer() */

void __thiscall std::wfilebuf::_M_allocate_internal_buffer(wfilebuf *this)

{
  void *pvVar1;

  if (this[100] != (wfilebuf)0x0) {
    return;
  }
  if (*(int *)(this + 0x5c) != 0) {
    return;
  }
  if (0x1ffffffe < *(uint *)(this + 0x60)) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pvVar1 = operator_new__(*(uint *)(this + 0x60) << 2);
  this[100] = (wfilebuf)0x1;
  *(void **)(this + 0x5c) = pvVar1;
  return;
}
