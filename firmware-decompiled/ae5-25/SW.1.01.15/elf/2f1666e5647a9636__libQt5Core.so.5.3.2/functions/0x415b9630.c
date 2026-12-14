// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、qBadAlloc、memcpy、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415b9630
// 地址：0x415b9630
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b9630(int *param_1,int param_2,int param_3)

{
  void *pvVar1;
  int *__src;
  int *piVar2;
  int iVar3;

  piVar2 = param_1 + 4;
  __src = (int *)param_1[2];
  if (*param_1 != param_3) {
    iVar3 = param_1[1];
    if (param_3 < 0x21) {
      param_1[2] = (int)piVar2;
      *param_1 = 0x20;
    }
    else {
      pvVar1 = malloc(param_3 << 2);
      if (pvVar1 == (void *)0x0) {
        qBadAlloc();
      }
      param_1[2] = (int)pvVar1;
      *param_1 = param_3;
    }
    if (param_2 <= iVar3) {
      iVar3 = param_2;
    }
    param_1[1] = 0;
    memcpy((void *)param_1[2],__src,iVar3 << 2);
    if ((piVar2 != __src) && ((int *)param_1[2] != __src)) {
      free(__src);
    }
  }
  param_1[1] = param_2;
  return;
}
