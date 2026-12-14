// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000761f8、FUN_00076308，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00076f28
// 地址：0x76f28
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00076f28(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x28);
  while (0 < iVar2) {
    FUN_000761f8(param_1);
    iVar2 = *(int *)(param_1 + 0x28);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    (*xmlFree)();
  }
  iVar2 = *(int *)(param_1 + 8);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      iVar4 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      if (*(int *)(*(int *)(param_1 + 0x10) + iVar4) != 0) {
        FUN_00076308();
        iVar2 = *(int *)(param_1 + 8);
      }
    } while (iVar3 < iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if ((iVar2 != 0) && (iVar3 = *(int *)(param_1 + 0x14), 0 < iVar3)) {
    iVar4 = 0;
    while( true ) {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      if (*(int *)(iVar2 + iVar1) != 0) {
        (*xmlFree)();
        iVar3 = *(int *)(param_1 + 0x14);
      }
      if (iVar3 <= iVar4) break;
      iVar2 = *(int *)(param_1 + 0x20);
    }
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
