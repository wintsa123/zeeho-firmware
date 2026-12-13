// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_41bbe31e
// 地址：0x41bbe31e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bbe31e(int *param_1,int param_2,int param_3)

{
  void *__dest;
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_3 != param_2) {
    iVar1 = *param_1;
    iVar2 = param_2 - (*(int *)(iVar1 + 0xc) + iVar1);
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      FUN_41bbe25e();
      iVar1 = *param_1;
      iVar3 = param_3 - param_2 >> 2;
      __dest = (void *)(iVar1 + *(int *)(iVar1 + 0xc) + iVar2);
      memmove(__dest,(void *)((int)__dest + (param_3 - param_2)),
              ((*(int *)(iVar1 + 4) - iVar3) - (iVar2 >> 2)) * 4);
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) - iVar3;
    }
    param_2 = *param_1 + iVar2 + *(int *)(*param_1 + 0xc);
  }
  return param_2;
}
