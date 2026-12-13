// 功能：功能未能确认；可见对 up_write、dput 的调用。
// 名称：failed_creating
// 地址：0xc04ec990
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 failed_creating(int param_1)

{
  up_write(*(int *)(*(int *)(param_1 + 0x10) + 0x28) + 100);
  dput(param_1);
  simple_release_fs(&DAT_c0845d64,0xc0845d60);
  return 0;
}
