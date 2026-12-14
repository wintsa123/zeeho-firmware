// 功能：实现 SSL_dane_set_flags：设置、写入或发送数据；读写参数对象字段。
// 名称：SSL_dane_set_flags
// 地址：0x33280
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_dane_set_flags(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xb4) = param_2 | *(uint *)(param_1 + 0xb4);
  return;
}
