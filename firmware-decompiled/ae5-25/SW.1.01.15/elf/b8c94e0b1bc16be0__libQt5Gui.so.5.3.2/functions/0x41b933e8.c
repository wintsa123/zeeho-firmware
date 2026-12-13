// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_41b933e8
// 地址：0x41b933e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b933e8(int *param_1,int param_2)

{
  void *__dest;
  int iVar1;

  if ((*(uint *)(*param_1 + 8) & 0x7fffffff) != 0) {
    FUN_41b748bc();
    iVar1 = *param_1;
    __dest = (void *)(iVar1 + *(int *)(iVar1 + 0xc) + param_2 * 0xc);
    memmove(__dest,(void *)((int)__dest + 0xc),
            (*(int *)(iVar1 + 4) + -1 + (param_2 * 0xc >> 2) * 0x55555555) * 0xc);
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
  }
  return;
}
