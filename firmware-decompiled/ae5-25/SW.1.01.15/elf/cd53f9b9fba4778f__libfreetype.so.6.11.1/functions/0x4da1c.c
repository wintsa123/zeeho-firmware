// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、memcpy、ft_mem_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004da1c
// 地址：0x4da1c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004da1c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  void *__dest;
  int iVar3;
  int *piVar4;
  void *__src;
  int iVar5;
  int iVar6;
  int local_1c [2];

  __src = (void *)*param_1;
  if (__src != (void *)0x0) {
    iVar5 = param_1[8];
    __dest = (void *)ft_mem_alloc(iVar5,param_1[1],local_1c);
    *param_1 = (int)__dest;
    if (local_1c[0] == 0) {
      memcpy(__dest,__src,param_1[1]);
      iVar3 = param_1[4];
      piVar4 = (int *)param_1[6];
      iVar6 = *param_1;
      piVar2 = piVar4;
      while (piVar1 = piVar2, piVar1 < piVar4 + iVar3) {
        piVar2 = piVar1 + 1;
        if (*piVar1 != 0) {
          *piVar1 = *piVar1 + (iVar6 - (int)__src);
        }
      }
      param_1[2] = param_1[1];
      ft_mem_free(iVar5,__src);
      return;
    }
  }
  return;
}
