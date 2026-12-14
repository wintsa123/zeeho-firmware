// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00066ec8
// 地址：0x66ec8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00066ec8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (0 < param_1[1]) {
    iVar2 = 0;
    do {
      iVar3 = *(int *)(*param_1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      iVar1 = *(int *)(iVar3 + 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 8) != 0) {
          (*xmlFree)();
          iVar1 = *(int *)(iVar3 + 4);
        }
        (*xmlFree)(iVar1);
      }
      (*xmlFree)(iVar3);
    } while (iVar2 < param_1[1]);
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
