// 功能：实现 SSL_set0_security_ex_data：设置、写入或发送数据；读写参数对象字段，使用常量 0x404、0x108。
// 名称：SSL_set0_security_ex_data
// 地址：0x36600
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set0_security_ex_data(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x404) + 0x108) = param_2;
  return;
}
