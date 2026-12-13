// 功能：功能未能确认；可见对 dput 的调用。
// 名称：dcache_dir_close
// 地址：0xc04a9a2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dcache_dir_close(undefined4 param_1,int param_2)

{
  dput(*(undefined4 *)(param_2 + 0x78));
  return 0;
}
