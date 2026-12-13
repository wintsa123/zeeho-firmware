// 功能：功能未能确认；可见对 xmlHashFree、xmlDictFree 的调用。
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
