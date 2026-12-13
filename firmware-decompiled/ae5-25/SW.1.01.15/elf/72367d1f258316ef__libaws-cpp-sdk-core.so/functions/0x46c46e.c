// 功能：功能未能确认；可见对 aws_crt_statistics_socket_cleanup、aws_mem_release 的调用。
// 名称：FUN_0046c46e
// 地址：0x46c46e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046c46e(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      aws_crt_statistics_socket_cleanup(*(int *)(param_1 + 0xc) + 0x90);
    }
    aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  }
  return;
}
