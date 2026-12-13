// 功能：功能未能确认；可见调用方 SSL_free_buffers。
// 名称：FUN_00025410
// 地址：0x25410
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00025410(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    return false;
  }
  return *(int *)((*(int *)(param_1 + 0x10) + -1) * 0x14 + param_1 + 0x38) != 0;
}
