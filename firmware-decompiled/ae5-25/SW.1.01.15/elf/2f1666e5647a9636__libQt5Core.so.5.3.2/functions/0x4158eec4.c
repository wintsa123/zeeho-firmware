// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_4158eec4
// 地址：0x4158eec4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158eec4(int param_1,int param_2,int param_3)

{
  if (param_2 + param_3 < (int)(*(uint *)(param_1 + 4) >> 1)) {
    memmove((void *)(*(int *)(param_1 + 8) + param_2 * 4 + param_1),
            (void *)(param_1 + *(int *)(param_1 + 8) + (param_2 + param_3) * 4),
            (((*(uint *)(param_1 + 4) >> 1) - param_3) - param_2) * 4);
  }
  *(uint *)(param_1 + 4) =
       *(uint *)(param_1 + 4) & 1 | ((*(uint *)(param_1 + 4) >> 1) - param_3) * 2;
  return;
}
