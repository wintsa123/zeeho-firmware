// 功能：通过过程链接表转发对 fuse_main_real 的调用。
// 名称：fuse_main_real
// 地址：0x111d0
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void fuse_main_real(void)

{
  fuse_main_real();
  return;
}
