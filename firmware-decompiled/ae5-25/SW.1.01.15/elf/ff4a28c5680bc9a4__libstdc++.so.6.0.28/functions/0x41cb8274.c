// 功能：构造 underflow_error 对象。
// 名称：underflow_error
// 地址：0x41cb8274
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* underflow_error(char const*) */

void __thiscall std::underflow_error::underflow_error(underflow_error *this,char *param_1)

{
  void *pvVar1;
  underflow_error auStack_18 [8];

  underflow_error(auStack_18,"");
  _ITM_memcpyRnWt(this,auStack_18,8);
  pvVar1 = (void *)_txnal_runtime_error_get_msg(this);
  _txnal_cow_string_C1_for_exceptions(pvVar1,param_1,this);
  ~underflow_error(auStack_18);
  return;
}
