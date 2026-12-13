// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_4158b740
// 地址：0x4158b740
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158b740(int *param_1,int param_2,int param_3)

{
  void *__dest;
  int iVar1;
  int iVar2;

  if (((param_2 + param_3) * 4 != param_2 * 4) && ((*(uint *)(*param_1 + 8) & 0x7fffffff) != 0)) {
    iVar2 = (param_3 << 2) >> 2;
    FUN_4158b6ee();
    iVar1 = *param_1;
    __dest = (void *)(iVar1 + *(int *)(iVar1 + 0xc) + param_2 * 4);
    memmove(__dest,(void *)((int)__dest + param_3 * 4),
            ((*(int *)(iVar1 + 4) - iVar2) - (param_2 * 4 >> 2)) * 4);
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) - iVar2;
  }
  return;
}
