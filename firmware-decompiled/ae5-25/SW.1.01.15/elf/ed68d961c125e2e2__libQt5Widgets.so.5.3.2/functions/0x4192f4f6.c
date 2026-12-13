// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_4192f4f6
// 地址：0x4192f4f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f4f6(int *param_1,int param_2)

{
  void *__dest;
  int iVar1;

  if ((*(uint *)(*param_1 + 8) & 0x7fffffff) != 0) {
    FUN_4192f3fe();
    iVar1 = *param_1;
    __dest = (void *)(iVar1 + *(int *)(iVar1 + 0xc) + param_2 * 4);
    memmove(__dest,(void *)((int)__dest + 4),((*(int *)(iVar1 + 4) + -1) - (param_2 * 4 >> 2)) * 4);
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
  }
  return;
}
