// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000599e4
// 地址：0x599e4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000599e4(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = 0;
  while( true ) {
    if (param_1[1] <= iVar1) break;
    iVar2 = *(int *)(*param_1 + iVar1 * 4);
    if (*(int *)(iVar2 + 4) != 0) {
      if (*(int *)(*(int *)(iVar2 + 4) + 8) != 0) {
        (*xmlFree)();
      }
      (*xmlFree)(*(undefined4 *)(iVar2 + 4));
    }
    (*xmlFree)(iVar2);
    iVar1 = iVar1 + 1;
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
