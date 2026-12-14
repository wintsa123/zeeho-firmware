// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41876c20、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41876e54
// 地址：0x41876e54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41876e54(int *param_1,int param_2)

{
  void *__dest;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;

  iVar3 = *param_1;
  iVar2 = param_2 * 4 + 4 + *(int *)(iVar3 + 0xc) + iVar3;
  iVar3 = iVar3 + param_2 * 4 + *(int *)(iVar3 + 0xc);
  if (iVar2 != iVar3) {
    puVar5 = (uint *)*param_1;
    iVar4 = iVar3 - (puVar5[3] + (int)puVar5);
    if ((puVar5[2] & 0x7fffffff) != 0) {
      if (1 < *puVar5) {
        FUN_41876c20(param_1,puVar5[1],puVar5[2] & 0x7fffffff,0);
      }
      iVar1 = *param_1;
      iVar2 = iVar2 - iVar3;
      iVar3 = iVar2 >> 2;
      __dest = (void *)(iVar1 + *(int *)(iVar1 + 0xc) + iVar4);
      memmove(__dest,(void *)(iVar2 + (int)__dest),
              ((*(int *)(iVar1 + 4) - iVar3) - (iVar4 >> 2)) * 4);
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) - iVar3;
    }
    iVar3 = *param_1 + iVar4 + *(int *)(*param_1 + 0xc);
  }
  return iVar3;
}
