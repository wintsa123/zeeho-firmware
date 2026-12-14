// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、memcpy、ft_mem_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004e748
// 地址：0x4e748
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004e748(int *param_1,int param_2,void *param_3,size_t param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  int *piVar6;
  uint uVar7;
  void *__src;
  uint uVar8;
  int local_2c [2];

  if ((param_2 < 0) || (param_1[4] <= param_2 || (int)param_4 < 0)) {
    return 6;
  }
  iVar3 = param_1[1];
  uVar7 = param_1[2];
  if (uVar7 < iVar3 + param_4) {
    __src = (void *)*param_1;
    uVar8 = (int)param_3 - (int)__src;
    if ((int)uVar8 < 0) {
      uVar8 = 0xffffffff;
    }
    else if (uVar7 <= uVar8) {
      uVar8 = 0xffffffff;
    }
    do {
      uVar7 = uVar7 + 0x400 + (uVar7 >> 2) & 0xfffffc00;
    } while (uVar7 < iVar3 + param_4);
    iVar3 = param_1[8];
    __dest = (void *)ft_mem_alloc(iVar3,uVar7,local_2c);
    *param_1 = (int)__dest;
    if (local_2c[0] != 0) {
      *param_1 = (int)__src;
      return local_2c[0];
    }
    if (__src != (void *)0x0) {
      memcpy(__dest,__src,param_1[2]);
      iVar4 = param_1[4];
      piVar6 = (int *)param_1[6];
      iVar5 = *param_1;
      piVar2 = piVar6;
      while (piVar1 = piVar2, piVar1 < piVar6 + iVar4) {
        piVar2 = piVar1 + 1;
        if (*piVar1 != 0) {
          *piVar1 = *piVar1 + (iVar5 - (int)__src);
        }
      }
      ft_mem_free(iVar3,__src);
      __dest = (void *)*param_1;
    }
    iVar3 = param_1[1];
    if (uVar8 != 0xffffffff) {
      param_3 = (void *)((int)__dest + uVar8);
    }
    param_1[2] = uVar7;
  }
  else {
    __dest = (void *)*param_1;
  }
  iVar4 = param_1[7];
  *(int *)(param_1[6] + param_2 * 4) = (int)__dest + iVar3;
  iVar3 = *param_1;
  *(size_t *)(iVar4 + param_2 * 4) = param_4;
  memcpy((void *)(iVar3 + param_1[1]),param_3,param_4);
  param_1[1] = param_1[1] + param_4;
  return 0;
}
