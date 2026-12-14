// 功能：清空 flex_array 指定下标的元素：越界返回 -ENOSPC，对应 part 未分配返回 -EINVAL，否则用 0x6c（POISON_FREE）填充该元素区域。
// 名称：flex_array_clear
// 地址：0xc05388cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 flex_array_clear(size_t *param_1,uint param_2)

{
  size_t __n;
  uint uVar1;
  size_t *psVar2;
  int iVar3;

  if (param_1[1] <= param_2) {
    return 0xffffffe4;
  }
  __n = *param_1;
  if (__n != 0) {
    if (__n * param_1[1] < 0xfed) {
      psVar2 = param_1 + 5;
      uVar1 = 0;
    }
    else {
      iVar3 = (int)((ulonglong)param_2 * (ulonglong)param_1[3] >> 0x20);
      uVar1 = (param_2 - iVar3 >> (sbyte)param_1[4]) + iVar3 >> *(sbyte *)((int)param_1 + 0x11);
      psVar2 = (size_t *)param_1[uVar1 + 5];
      if (psVar2 == (size_t *)0x0) {
        return 0xffffffea;
      }
    }
    mmioset((size_t *)(__n * (param_2 - param_1[2] * uVar1) + (int)psVar2),0x6c,__n);
  }
  return 0;
}
