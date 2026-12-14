// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlHashFree、xmlDictFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008a560
// 地址：0x8a560
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008a560(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(piVar1);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x18),0x8a1b9);
  }
  piVar1 = (int *)*(int *)(param_1 + 0x1c);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    (*xmlFree)(piVar1);
    piVar1 = (int *)iVar2;
  }
  if (*(int *)(param_1 + 8) != 0) {
    xmlDictFree();
  }
  (*xmlFree)(param_1);
  return;
}
