// 功能：检查 sbitmap 是否有任一位置位（已分配）：遍历 0xc 字数组判断非零，返回布尔值。
// 名称：sbitmap_any_bit_set
// 地址：0xc0544ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sbitmap_any_bit_set(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 8;
    iVar2 = iVar2 + 1;
    if (*(int *)(*(int *)(param_1 + 0xc) + iVar1) != 0) {
      return 1;
    }
  } while (iVar2 != *(int *)(param_1 + 8));
  return 0;
}
