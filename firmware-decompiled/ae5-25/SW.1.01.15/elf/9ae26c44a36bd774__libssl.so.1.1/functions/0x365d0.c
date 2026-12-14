// 功能：实现 SSL_set_security_level：设置、写入或发送数据；读写参数对象字段，使用常量 0x404、0x104。
// 名称：SSL_set_security_level
// 地址：0x365d0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_security_level(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x404) + 0x104) = param_2;
  return;
}
