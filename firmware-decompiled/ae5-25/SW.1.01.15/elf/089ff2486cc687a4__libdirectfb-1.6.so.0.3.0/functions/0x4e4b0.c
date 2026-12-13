// 功能：复制指定字节数的内存（memcpy）。
// 名称：dfb_gfxcard_get_device_info
// 地址：0x4e4b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_get_device_info(void *param_1)

{
  memcpy(param_1,(void *)(*(int *)(card + 8) + 0x114),0xbc);
  return;
}
