// 功能：实现 SSL_CTX_set_security_level：设置、写入或发送数据；读写参数对象字段，使用常量 0x104。
// 名称：SSL_CTX_set_security_level
// 地址：0x36618
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_security_level(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x104) = param_2;
  return;
}
