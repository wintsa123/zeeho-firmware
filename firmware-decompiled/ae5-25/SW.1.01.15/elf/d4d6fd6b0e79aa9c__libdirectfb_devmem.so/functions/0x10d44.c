// 功能：通过过程链接表转发对 dfb_surface_pool_destroy 的调用。
// 名称：dfb_surface_pool_destroy
// 地址：0x10d44
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

void dfb_surface_pool_destroy(void)

{
  dfb_surface_pool_destroy();
  return;
}
