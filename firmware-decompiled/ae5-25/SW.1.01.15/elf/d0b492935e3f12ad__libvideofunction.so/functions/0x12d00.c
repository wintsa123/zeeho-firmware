// 功能：通过过程链接表转发对 hwmem_deinit 的调用。
// 名称：hwmem_deinit
// 地址：0x12d00
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void hwmem_deinit(void)

{
  hwmem_deinit();
  return;
}
