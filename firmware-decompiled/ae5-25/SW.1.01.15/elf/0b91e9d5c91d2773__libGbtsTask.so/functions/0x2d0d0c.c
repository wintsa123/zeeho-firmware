// 功能：功能未能确认。
// 名称：le_ad_iterator_next
// 地址：0x2d0d0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002d0d3a) */

void le_ad_iterator_next(int *param_1)

{
  uint uVar1;

  uVar1 = (uint)*(byte *)(*param_1 + (uint)*(byte *)(param_1 + 1)) + *(byte *)(param_1 + 1) + 1;
  if (0xfe < uVar1) {
    uVar1 = 0xff;
  }
  *(char *)(param_1 + 1) = (char)uVar1;
  return;
}
