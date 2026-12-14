// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4194f9ea、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194fab6
// 地址：0x4194fab6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4194fab6(int *param_1,int param_2,int param_3)

{
  void *__dest;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  iVar1 = *(int *)(iVar3 + 0xc) + (param_3 + param_2) * 4 + iVar3;
  iVar3 = *(int *)(iVar3 + 0xc) + param_2 * 4 + iVar3;
  if (iVar1 != iVar3) {
    iVar2 = *param_1;
    iVar4 = iVar3 - (*(int *)(iVar2 + 0xc) + iVar2);
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      iVar1 = iVar1 - iVar3;
      FUN_4194f9ea();
      iVar3 = *param_1;
      iVar2 = iVar1 >> 2;
      __dest = (void *)(iVar3 + *(int *)(iVar3 + 0xc) + iVar4);
      memmove(__dest,(void *)((int)__dest + iVar1),
              ((*(int *)(iVar3 + 4) - iVar2) - (iVar4 >> 2)) * 4);
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) - iVar2;
    }
    iVar3 = *param_1 + iVar4 + *(int *)(*param_1 + 0xc);
  }
  return iVar3;
}
