// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：key_lookup
// 地址：0xc04fff3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * key_lookup(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined1 *puVar3;

  puVar3 = &DAT_c0845db0;
  do {
    puVar3 = *(undefined1 **)(puVar3 + 4);
    while( true ) {
      if (puVar3 == (undefined1 *)0x0) {
        return (int *)0xffffff82;
      }
      if (*(int *)(puVar3 + -4) <= param_1) break;
      puVar3 = *(undefined1 **)(puVar3 + 8);
    }
  } while (*(int *)(puVar3 + -4) < param_1);
  if (*(int *)(puVar3 + -8) == 0) {
    return (int *)0xffffff82;
  }
  piVar2 = (int *)(puVar3 + -8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return piVar2;
}
