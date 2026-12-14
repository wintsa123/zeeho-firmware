// 功能：释放 TLS 密钥操作状态，并释放通道引用与输入缓冲区
// 名称：FUN_004695d2
// 地址：0x4695d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004695d2(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    s2n_async_pkey_op_free(param_1[1]);
  }
  if (param_1[2] != 0) {
    aws_channel_release_hold(*(undefined4 *)(*(int *)(param_1[2] + 0x80) + 4));
  }
  aws_byte_buf_clean_up(param_1 + 6);
  aws_mem_release(*param_1,param_1);
  return;
}
