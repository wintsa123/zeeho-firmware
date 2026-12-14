// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、qBadAlloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4151ca34
// 地址：0x4151ca34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151ca34(int *param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *__ptr;
  int *piVar4;

  __ptr = (int *)param_1[2];
  iVar2 = param_1[1];
  if (param_2 <= param_1[1]) {
    iVar2 = param_2;
  }
  piVar4 = param_1 + 4;
  if (*param_1 != param_3) {
    if (param_3 < 0x101) {
      param_1[2] = (int)piVar4;
      *param_1 = 0x100;
    }
    else {
      pvVar1 = malloc(param_3 << 2);
      if (pvVar1 == (void *)0x0) {
        qBadAlloc();
      }
      param_1[2] = (int)pvVar1;
      *param_1 = param_3;
    }
    iVar3 = 0;
    while( true ) {
      param_1[1] = iVar3;
      iVar3 = param_1[1];
      if (iVar2 <= iVar3) break;
      *(int *)(param_1[2] + iVar3 * 4) = __ptr[iVar3];
      iVar3 = param_1[1] + 1;
    }
  }
  param_1[1] = iVar2;
  if ((__ptr != piVar4) && ((int *)param_1[2] != __ptr)) {
    free(__ptr);
  }
  while (param_1[1] < param_2) {
    param_1[1] = param_1[1] + 1;
  }
  return;
}
