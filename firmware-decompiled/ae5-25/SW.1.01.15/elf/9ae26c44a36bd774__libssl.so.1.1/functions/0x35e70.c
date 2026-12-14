// 功能：实现 SSL_CTX_set_num_tickets：设置、写入或发送数据；读写参数对象字段，使用常量 0x23c，返回处理结果。
// 名称：SSL_CTX_set_num_tickets
// 地址：0x35e70
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_set_num_tickets(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x23c) = param_2;
  return 1;
}
