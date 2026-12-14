// 功能：实现 SSL_CTX_set_allow_early_data_cb：设置、写入或发送数据；读写参数对象字段，使用常量 0x240、0x244。
// 名称：SSL_CTX_set_allow_early_data_cb
// 地址：0x37d3c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_allow_early_data_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x240) = param_2;
  *(undefined4 *)(param_1 + 0x244) = param_3;
  return;
}
