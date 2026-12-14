// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；操作全局量 LAB_000843a2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008435c
// 地址：0x8435c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008435c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 < 1) {
    iVar1 = *(int *)(param_1 + 0x38);
  }
  else {
    iVar3 = 0;
    iVar1 = *(int *)(param_1 + 0x38);
    do {
      iVar4 = *(int *)(iVar1 + iVar3 * 4);
      iVar3 = iVar3 + 1;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0x10) != 0) {
          (*xmlFree)();
        }
        (*xmlFree)(iVar4);
        iVar2 = *(int *)(param_1 + 0x34);
        iVar1 = *(int *)(param_1 + 0x38);
      }
    } while (iVar3 < iVar2);
  }
  if (iVar1 != 0) {
    (*xmlFree)();
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 5) {
    if (*(int *)(param_1 + 0x14) != 0) {
      (*xmlFree)();
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 != 5) goto joined_r0x000843c8;
    }
    if (*(int *)(param_1 + 0x18) == 0) goto LAB_000843a2;
    (*xmlFree)();
    iVar2 = *(int *)(param_1 + 4);
  }
joined_r0x000843c8:
  if ((iVar2 == 0x88) && (*(int *)(param_1 + 0x14) != 0)) {
    (*xmlFree)();
    (*xmlFree)(param_1);
    return;
  }
LAB_000843a2:
  (*xmlFree)(param_1);
  return;
}
