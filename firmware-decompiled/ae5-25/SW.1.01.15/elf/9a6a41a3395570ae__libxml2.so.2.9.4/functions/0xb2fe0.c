// 功能：功能未能确认；可见对 xmlFreeDoc 的调用。
// 名称：xmlRelaxNGFree
// 地址：0xb2fe0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRelaxNGFree(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_000aba58();
  }
  if (*(int *)(param_1 + 8) != 0) {
    xmlFreeDoc();
  }
  piVar2 = (int *)*(int *)(param_1 + 0x18);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    FUN_000abb90(piVar2);
    piVar2 = (int *)iVar3;
  }
  piVar2 = (int *)*(int *)(param_1 + 0x1c);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    FUN_000b3064(piVar2);
    piVar2 = (int *)iVar3;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar3 == 0) {
    (*xmlFree)(param_1);
    return;
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      FUN_000abaa0(*(undefined4 *)(iVar3 + iVar1));
      iVar3 = *(int *)(param_1 + 0x24);
    } while (iVar4 < *(int *)(param_1 + 0x20));
  }
  (*xmlFree)();
  (*xmlFree)(param_1);
  return;
}
