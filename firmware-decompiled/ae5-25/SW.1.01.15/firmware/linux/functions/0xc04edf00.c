// 功能：将调用转交给 debugfs_create_file，不传入参数。
// 名称：debugfs_create_regset32
// 地址：0xc04edf00
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_create_regset32(void)

{
  debugfs_create_file();
  return;
}
