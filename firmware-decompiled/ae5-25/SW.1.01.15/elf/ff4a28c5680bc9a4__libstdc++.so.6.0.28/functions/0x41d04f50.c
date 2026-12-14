// 功能：实现 _M_update_egptr：设置、写入或发送数据；调用 std::__cxx11::wstringbuf::_M_update_egptr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_update_egptr
// 地址：0x41d04f50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::_M_update_egptr() */

void __thiscall std::__cxx11::wstringbuf::_M_update_egptr(wstringbuf *this)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 0x14);
  if (((uVar1 != 0) && (*(uint *)(this + 0xc) < uVar1)) &&
     (*(uint *)(this + 0xc) = uVar1, -1 < *(int *)(this + 0x20) << 0x1c)) {
    *(uint *)(this + 4) = uVar1;
    *(uint *)(this + 8) = uVar1;
  }
  return;
}
