// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4187c924、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41936298
// 地址：0x41936298
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41936298(int *param_1,int param_2,int param_3)

{
  void *__dest;
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;

  if (param_3 != param_2) {
    puVar4 = (uint *)*param_1;
    iVar3 = param_2 - (puVar4[3] + (int)puVar4);
    if ((puVar4[2] & 0x7fffffff) != 0) {
      if (1 < *puVar4) {
        FUN_4187c924(param_1,puVar4[1],puVar4[2] & 0x7fffffff,0);
      }
      iVar1 = *param_1;
      iVar2 = param_3 - param_2 >> 2;
      __dest = (void *)(iVar1 + *(int *)(iVar1 + 0xc) + iVar3);
      memmove(__dest,(void *)((param_3 - param_2) + (int)__dest),
              ((*(int *)(iVar1 + 4) - iVar2) - (iVar3 >> 2)) * 4);
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) - iVar2;
    }
    param_2 = *param_1 + iVar3 + *(int *)(*param_1 + 0xc);
  }
  return param_2;
}
