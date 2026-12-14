// 功能：判断页是否被映射：检查复合页、页映射计数并汇总尾页。
// 名称：page_mapped
// 地址：0xc0474068
// 组件：Linux
// 反编译器：Ghidra 12.2

uint page_mapped(int *param_1)

{
  int iVar1;
  int iVar2;

  if ((-1 < *param_1 << 0x11) && (-1 < param_1[5] << 0x1f)) {
    return (uint)~param_1[3] >> 0x1f;
  }
  if (param_1[5] << 0x1f < 0) {
    param_1 = (int *)(param_1[5] + -1);
  }
  if (-1 < param_1[9]) {
    return 1;
  }
  iVar2 = 0;
  while( true ) {
    if (*param_1 << 0x11 < 0) {
      iVar1 = 1 << (*(ushort *)((int)param_1 + 0x3a) & 0xff);
    }
    else {
      iVar1 = 1;
    }
    if (iVar1 <= iVar2) break;
    iVar1 = iVar2 * 8;
    iVar2 = iVar2 + 1;
    if (-1 < param_1[iVar1 + 3]) {
      return 1;
    }
  }
  return 0;
}
