// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0008b7e4
// 地址：0x8b7e4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008b7e4(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;

  if (param_1 == (void *)0x0) {
    return;
  }
  iVar2 = (int)param_1 + 0x54;
  do {
    while( true ) {
      if (*(int *)(iVar2 + -0x24) == 0) goto LAB_0008b820;
      if (*(int *)(iVar2 + -0x24) != 0x2f) break;
      puVar1 = *(undefined4 **)(iVar2 + -0xc);
      if ((void *)*puVar1 != (void *)0x0) {
        free((void *)*puVar1);
        puVar1 = *(undefined4 **)(iVar2 + -0xc);
      }
      iVar2 = iVar2 + 0x24;
      free(puVar1);
      if (iVar2 == (int)param_1 + 0x954) goto LAB_0008b820;
    }
    iVar2 = iVar2 + 0x24;
  } while (iVar2 != (int)param_1 + 0x954);
LAB_0008b820:
  puVar1 = *(void **)((int)param_1 + 0x2c);
  while (puVar1 != (void *)0x0) {
    pvVar3 = (void *)*puVar1;
    free(puVar1);
    puVar1 = pvVar3;
  }
  free(param_1);
  return;
}
