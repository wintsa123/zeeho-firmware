// 功能：功能未能确认；可见对 xmlHashFree 的调用。
// 名称：xmlFreeCatalog
// 地址：0x7cd70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeCatalog(int param_1)

{
  int *piVar1;
  int *piVar2;

  if (param_1 == 0) {
    return;
  }
  piVar1 = *(int **)(param_1 + 0x3c);
  while (piVar2 = piVar1, piVar1 != (int *)0x0) {
    while( true ) {
      piVar1 = (int *)*piVar2;
      if (piVar2[8] == 1) break;
      FUN_0007bcac();
      piVar2 = piVar1;
      if (piVar1 == (int *)0x0) goto LAB_0007cd90;
    }
  }
LAB_0007cd90:
  if (*(int *)(param_1 + 0x34) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x34),&LAB_0007bd40_1);
  }
  (*xmlFree)(param_1);
  return;
}
