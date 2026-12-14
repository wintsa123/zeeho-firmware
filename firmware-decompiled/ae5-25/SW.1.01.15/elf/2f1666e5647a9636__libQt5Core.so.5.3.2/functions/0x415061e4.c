// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、qBadAlloc、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415061e4
// 地址：0x415061e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415061e4(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  int iVar7;

  iVar5 = *(int *)(param_2 + 0x1c);
  iVar4 = *(int *)(*(int *)(param_2 + 4) + 4);
  iVar3 = iVar5 * 4;
  iVar7 = *(int *)(param_2 + 0x4c) + 1;
  iVar2 = *(int *)(param_2 + 0x18) + 1;
  if (iVar7 < 0x10) {
    iVar7 = 0x10;
  }
  iVar6 = iVar2 * 2;
  pvVar1 = realloc(*(void **)(param_1 + 0x14),(iVar4 * (iVar3 + 3) + iVar3 + iVar7 + iVar2 * 2) * 4)
  ;
  if (pvVar1 == (void *)0x0) {
    qBadAlloc();
  }
  *(int *)(param_1 + 0x4c) = iVar7;
  *(int *)(param_1 + 0x50) = iVar6;
  __n = iVar4 * 4;
  iVar4 = iVar4 * iVar5;
  *(void **)(param_1 + 0x14) = pvVar1;
  *(void **)(param_1 + 0x18) = pvVar1;
  memset(pvVar1,-1,__n);
  iVar2 = *(int *)(param_1 + 0x18) + __n;
  *(int *)(param_1 + 0x1c) = iVar2;
  iVar2 = iVar2 + __n;
  *(int *)(param_1 + 0x20) = iVar2;
  iVar2 = iVar2 + __n;
  *(int *)(param_1 + 0x24) = iVar2;
  iVar2 = iVar2 + iVar4 * 4;
  *(int *)(param_1 + 0x28) = iVar2;
  iVar2 = iVar2 + iVar4 * 4;
  *(int *)(param_1 + 0x2c) = iVar2;
  iVar2 = iVar2 + iVar4 * 4;
  *(int *)(param_1 + 0x30) = iVar2;
  iVar2 = iVar2 + iVar4 * 4;
  *(int *)(param_1 + 0x34) = iVar2;
  iVar2 = iVar2 + iVar3;
  *(int *)(param_1 + 0x38) = iVar2;
  iVar2 = iVar2 + iVar3;
  *(int *)(param_1 + 0x3c) = iVar2;
  iVar2 = iVar2 + iVar3;
  *(int *)(param_1 + 0x40) = iVar2;
  iVar2 = iVar2 + iVar3;
  pvVar1 = (void *)(iVar2 + *(int *)(param_1 + 0x4c) * 4);
  *(int *)(param_1 + 0x44) = iVar2;
  *(void **)(param_1 + 0x48) = pvVar1;
  memset(pvVar1,-1,*(int *)(param_1 + 0x50) << 2);
  *(int *)(param_1 + 0x60) = param_2;
  return;
}
