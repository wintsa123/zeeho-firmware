// 功能：构造 invalid_argument 对象。
// 名称：invalid_argument
// 地址：0x41cb7e14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* invalid_argument(char const*) */

void __thiscall std::invalid_argument::invalid_argument(invalid_argument *this,char *param_1)

{
  void *pvVar1;
  invalid_argument aiStack_18 [8];

  invalid_argument(aiStack_18,"");
  _ITM_memcpyRnWt(this,aiStack_18,8);
  pvVar1 = (void *)_txnal_logic_error_get_msg(this);
  _txnal_cow_string_C1_for_exceptions(pvVar1,param_1,this);
  ~invalid_argument(aiStack_18);
  return;
}
