// 功能：销毁 HEADERS/PUSH_PROMISE 帧：释放头列表引用、清理头块字节缓冲并释放帧结构自身
// 名称：FUN_0043ee4c
// 地址：0x43ee4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0043ee4c(int param_1)

{
  aws_http_headers_release(*(undefined4 *)(param_1 + 0x1c));
  aws_byte_buf_clean_up(param_1 + 0x34);
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
