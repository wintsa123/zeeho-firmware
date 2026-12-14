// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00014014
// 地址：0x14014
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00014014(undefined4 *param_1,int *param_2)

{
  int iVar1;
  size_t __n;
  void *pvVar2;
  int iVar3;
  int iVar4;
  void *__src;

  if (param_2 == (int *)0x0) {
    return 1;
  }
  do {
    iVar1 = param_2[9];
    __src = (void *)param_2[1];
    iVar3 = param_2[6] + 1;
    pvVar2 = (void *)(iVar1 + iVar3);
    if (pvVar2 == __src) {
      return 1;
    }
    __n = param_2[2];
    iVar4 = iVar3 + __n;
    if (param_2[10] - iVar1 < iVar4) {
      iVar1 = (*(code *)*param_1)(iVar1,iVar4);
      pvVar2 = (void *)(iVar1 + iVar3);
      if (iVar1 == 0) {
        return 0;
      }
      if (param_2[3] == param_2[9]) {
        param_2[3] = iVar1;
      }
      if (param_2[4] != 0) {
        param_2[4] = (param_2[4] - param_2[9]) + iVar1;
      }
      __src = (void *)param_2[1];
      __n = param_2[2];
      param_2[9] = iVar1;
      param_2[10] = iVar4 + iVar1;
    }
    pvVar2 = memcpy(pvVar2,__src,__n);
    param_2[1] = (int)pvVar2;
    param_2 = (int *)*param_2;
  } while (param_2 != (int *)0x0);
  return 1;
}
