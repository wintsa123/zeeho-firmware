// 功能：功能未能确认；可见对 time 的调用。
// 名称：FUN_00013cd2
// 地址：0x13cd2
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_00013cd2(int param_1)

{
  time_t tVar1;

  tVar1 = time((time_t *)0x0);
  *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 4;
  *(time_t *)(param_1 + 0x3c) = tVar1;
  return;
}
