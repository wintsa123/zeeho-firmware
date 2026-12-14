// 功能：实现 _txnal_cow_string_D1：处理相关业务逻辑；调用 _txnal_cow_string_c_str、_ITM_addUserCommitAction，返回处理结果。
// 名称：_txnal_cow_string_D1
// 地址：0x41cb7c60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* _txnal_cow_string_D1(void*) */

void _txnal_cow_string_D1(void *param_1)

{
  int iVar1;

  iVar1 = _txnal_cow_string_c_str(param_1);
  _ITM_addUserCommitAction(_txnal_cow_string_D1_commit,&__DT_PLTGOT,1,0,iVar1 + -0xc);
  return;
}
