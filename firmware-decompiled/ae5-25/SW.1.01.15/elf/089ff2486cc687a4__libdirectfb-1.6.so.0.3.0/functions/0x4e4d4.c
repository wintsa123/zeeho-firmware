// 功能：复制指定字节数的内存（memcpy）。
// 名称：dfb_gfxcard_get_driver_info
// 地址：0x4e4d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_get_driver_info(void *param_1)

{
  memcpy(param_1,(void *)(*(int *)(card + 8) + 0x14),0x100);
  return;
}
