// 功能：将 1 写入 DAT_c08422d8。
// 名称：cpuset_force_rebuild
// 地址：0xc045d2e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuset_force_rebuild(void)

{
  DAT_c08422d8 = 1;
  return;
}
