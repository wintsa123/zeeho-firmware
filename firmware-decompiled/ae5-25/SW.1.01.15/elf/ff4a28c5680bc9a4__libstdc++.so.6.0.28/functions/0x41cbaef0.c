// 功能：实现 _M_message[abi:cxx11]：输出日志或调试信息；调用 std::_V2::error_category::_M_message_abi_cxx11_、__cow_string::__cow_string、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_message[abi:cxx11]
// 地址：0x41cbaef0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_V2::error_category::_M_message[abi:cxx11](int) const */

error_category * __thiscall
std::_V2::error_category::_M_message_abi_cxx11_(error_category *this,int param_1)

{
  char *local_20;
  uint uStack_1c;
  char acStack_18 [16];

  (**(code **)(*(int *)param_1 + 0x10))(&local_20);
  __cow_string::__cow_string((__cow_string *)this,local_20,uStack_1c);
  if (local_20 != acStack_18) {
    operator_delete(local_20);
  }
  return this;
}
