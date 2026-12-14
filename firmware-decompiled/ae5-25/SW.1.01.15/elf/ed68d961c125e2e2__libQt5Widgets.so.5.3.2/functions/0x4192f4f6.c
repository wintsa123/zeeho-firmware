// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4192f3fe、memmove，根据条件分支处理，读写参数对象字段。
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
