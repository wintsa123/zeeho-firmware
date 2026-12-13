// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// 名称：FUN_0006fbd0
// 地址：0x6fbd0
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0006fbd0(int param_1,void *param_2,uint param_3)

{
  uint *puVar1;
  size_t local_c;

  puVar1 = *(uint **)(param_1 + 0x20);
  FUN_0003da06(param_1,0xf);
  if ((-1 < (int)param_3) && (*puVar1 < param_3)) {
    param_3 = *puVar1;
  }
  local_c = param_3;
  if ((param_2 == (void *)0x0) || ((int)param_3 < 1)) {
    if ((*puVar1 == 0) && (local_c = *(size_t *)(param_1 + 0x1c), local_c != 0)) {
      FUN_0003da48(param_1,9);
    }
  }
  else {
    memcpy(param_2,(void *)puVar1[1],param_3);
    *puVar1 = *puVar1 - param_3;
    if ((*(uint *)(param_1 + 0x14) & 0x200) == 0) {
      memmove((void *)puVar1[1],(void *)(puVar1[1] + param_3),*puVar1);
    }
    else {
      puVar1[1] = puVar1[1] + param_3;
    }
  }
  return local_c;
}
