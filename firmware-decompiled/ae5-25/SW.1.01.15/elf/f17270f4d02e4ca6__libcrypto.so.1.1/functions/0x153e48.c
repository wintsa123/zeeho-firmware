// 功能：实现 TS_TST_INFO_add_ext：设置、写入或发送数据；调用 X509v3_add_ext，读写参数对象字段，返回处理结果。
// 名称：TS_TST_INFO_add_ext
// 地址：0x153e48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_TST_INFO_add_ext(int param_1,X509_EXTENSION *param_2,int param_3)

{
  stack_st_X509_EXTENSION *psVar1;

  psVar1 = X509v3_add_ext((stack_st_X509_EXTENSION **)(param_1 + 0x24),param_2,param_3);
  return psVar1 != (stack_st_X509_EXTENSION *)0x0;
}
