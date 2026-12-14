// 功能：实现 SSL_set_allow_early_data_cb：设置、写入或发送数据；读写参数对象字段，使用常量 0xf68、0xf6c。
// 名称：SSL_set_allow_early_data_cb
// 地址：0x37d44
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_allow_early_data_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xf68) = param_2;
  *(undefined4 *)(param_1 + 0xf6c) = param_3;
  return;
}
