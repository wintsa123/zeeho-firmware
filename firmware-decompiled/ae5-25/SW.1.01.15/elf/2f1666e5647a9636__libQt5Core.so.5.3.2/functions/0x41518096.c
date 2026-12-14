// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、qBadAlloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41518096
// 地址：0x41518096
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41518096(int *param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *__ptr;
  int *piVar8;

  __ptr = (int *)param_1[2];
  iVar3 = param_1[1];
  if (param_2 <= param_1[1]) {
    iVar3 = param_2;
  }
  piVar8 = param_1 + 4;
  if (*param_1 != param_3) {
    if (param_3 < 0x41) {
      param_1[2] = (int)piVar8;
      *param_1 = 0x40;
    }
    else {
      pvVar1 = malloc(param_3 << 4);
      if (pvVar1 == (void *)0x0) {
        qBadAlloc();
      }
      param_1[2] = (int)pvVar1;
      *param_1 = param_3;
    }
    iVar4 = 0;
    while( true ) {
      param_1[1] = iVar4;
      iVar4 = param_1[1];
      if (iVar3 <= iVar4) break;
      piVar7 = (int *)(param_1[2] + iVar4 * 0x10);
      piVar5 = __ptr + iVar4 * 4;
      iVar4 = piVar5[1];
      iVar2 = piVar5[2];
      iVar6 = piVar5[3];
      *piVar7 = *piVar5;
      piVar7[1] = iVar4;
      piVar7[2] = iVar2;
      piVar7[3] = iVar6;
      iVar4 = param_1[1] + 1;
    }
  }
  param_1[1] = iVar3;
  if ((__ptr != piVar8) && ((int *)param_1[2] != __ptr)) {
    free(__ptr);
  }
  while (param_1[1] < param_2) {
    param_1[1] = param_1[1] + 1;
  }
  return;
}
