// 功能：构造 range_error 对象。
// 名称：range_error
// 地址：0x41cb8104
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* range_error(char const*) */

void __thiscall std::range_error::range_error(range_error *this,char *param_1)

{
  void *pvVar1;
  range_error arStack_18 [8];

  range_error(arStack_18,"");
  _ITM_memcpyRnWt(this,arStack_18,8);
  pvVar1 = (void *)_txnal_runtime_error_get_msg(this);
  _txnal_cow_string_C1_for_exceptions(pvVar1,param_1,this);
  ~range_error(arStack_18);
  return;
}
