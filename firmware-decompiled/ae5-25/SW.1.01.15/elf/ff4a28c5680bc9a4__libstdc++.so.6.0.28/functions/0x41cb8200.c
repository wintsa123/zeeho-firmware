// 功能：实现 string_const&)：处理相关业务逻辑；调用 std::overflow_error::overflow_error、std::__cxx11::string_const__、overflow_error、_ITM_memcpyRnWt、_txnal_runtime_error_get_msg。
// 名称：string_const&)
// 地址：0x41cb8200
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* transaction clone for std::overflow_error::overflow_error(std::__cxx11::string const&) */

void std::overflow_error::overflow_error(std::__cxx11::string_const__(void *param_1,void *param_2)

{
  void *pvVar1;
  char *pcVar2;
  overflow_error aoStack_20 [12];

  overflow_error(aoStack_20,"");
  _ITM_memcpyRnWt(param_1,aoStack_20,8);
  pvVar1 = (void *)_txnal_runtime_error_get_msg(param_1);
  pcVar2 = (char *)_txnal_sso_string_c_str(param_2);
  _txnal_cow_string_C1_for_exceptions(pvVar1,pcVar2,param_1);
  ~overflow_error(aoStack_20);
  return;
}
