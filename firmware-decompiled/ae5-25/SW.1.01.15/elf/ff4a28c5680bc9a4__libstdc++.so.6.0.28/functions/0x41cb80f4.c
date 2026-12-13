// 功能：功能未能确认；可见对 _txnal_runtime_error_get_msg、_txnal_cow_string_c_str 的调用。
// 名称：what
// 地址：0x41cb80f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* what() const */

void __thiscall std::runtime_error::what(runtime_error *this)

{
  void *pvVar1;

  pvVar1 = (void *)_txnal_runtime_error_get_msg(this);
  _txnal_cow_string_c_str(pvVar1);
  return;
}
