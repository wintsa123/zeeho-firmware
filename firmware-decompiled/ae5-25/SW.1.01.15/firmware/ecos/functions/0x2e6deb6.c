// 功能：功能未能确认；可见对 msync 的调用。
// 名称：FUN_ram_02e6deb6
// 地址：0x2e6deb6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6deb6(int param_1)

{
  *(int *)((param_1 / 0x20) * 4 + -0x63fff580) = 1 << (param_1 % 0x20 & 0x1fU);
  msync(0);
  return;
}
