// 功能：复制指定字节数的内存（memcpy）。
// 名称：dfb_wm_get_info
// 地址：0x5fbe4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_get_info(void *param_1)

{
  memcpy(param_1,(void *)(DAT_000c0f24 + 0x10),0x148);
  return;
}
