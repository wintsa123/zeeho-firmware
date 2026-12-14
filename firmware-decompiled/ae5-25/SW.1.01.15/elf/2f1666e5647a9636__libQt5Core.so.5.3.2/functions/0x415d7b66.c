// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、qBadAlloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d7b66
// 地址：0x415d7b66
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d7b66(int param_1)

{
  void *pvVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x18c);
  *(int *)(param_1 + 0x18c) = iVar2 << 1;
  pvVar1 = realloc(*(void **)(param_1 + 400),iVar2 << 5);
  *(void **)(param_1 + 400) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    qBadAlloc();
  }
  pvVar1 = realloc(*(void **)(param_1 + 0x194),*(int *)(param_1 + 0x18c) << 2);
  *(void **)(param_1 + 0x194) = pvVar1;
  if (*(int *)(param_1 + 400) == 0) {
    qBadAlloc();
    return;
  }
  return;
}
