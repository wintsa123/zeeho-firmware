// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_419357c8
// 地址：0x419357c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419357c8(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  void *__dest;
  int iVar2;
  int iVar3;

  FUN_41935798(param_2);
  iVar2 = *param_2 + *(int *)(*param_2 + 0xc);
  while( true ) {
    FUN_41935798(param_2);
    iVar1 = FUN_4192fdf4(*param_2);
    if (iVar2 == iVar1) break;
    iVar1 = FUN_4192fdd4(*(undefined4 *)(param_1 + 0x18c),iVar2);
    if ((iVar1 == 0) || (iVar1 = FUN_418cd874(iVar2,param_3), iVar1 != 0)) {
      iVar1 = *param_2;
      if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
        iVar3 = iVar2 - (iVar1 + *(int *)(iVar1 + 0xc));
        FUN_41935798(param_2);
        iVar1 = *param_2;
        __dest = (void *)(*(int *)(iVar1 + 0xc) + iVar3 + iVar1);
        memmove(__dest,(void *)((int)__dest + 0x10),
                ((*(int *)(iVar1 + 4) + -1) - (iVar3 >> 4)) * 0x10);
        *(int *)(*param_2 + 4) = *(int *)(*param_2 + 4) + -1;
      }
    }
    else {
      iVar2 = iVar2 + 0x10;
    }
  }
  return;
}
