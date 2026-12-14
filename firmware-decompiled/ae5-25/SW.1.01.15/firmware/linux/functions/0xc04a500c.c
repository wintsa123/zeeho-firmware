// 功能：mntget：若 vfsmount 非空则对 mount 引用计数原子加一，并返回；用于 path/mount 引用的显式获取。
// 名称：mntget
// 地址：0xc04a500c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mntget(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  return;
}
