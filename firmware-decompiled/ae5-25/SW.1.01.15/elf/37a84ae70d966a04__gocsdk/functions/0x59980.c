// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：FUN_00059980
// 地址：0x59980
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_00059980(void)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = malloc(0x17c);
  FUN_0007ee74();
  iVar2 = FUN_00069634();
  *(int *)((int)pvVar1 + 0x178) = iVar2;
  if (iVar2 == 0) {
    FUN_00059954(pvVar1);
    return (void *)0x0;
  }
  iVar2 = FUN_0007c398(4000,2);
  *(int *)((int)pvVar1 + 0x174) = iVar2;
  if (iVar2 == 0) {
    FUN_00059954(pvVar1);
    return (void *)0x0;
  }
  *(undefined2 *)((int)pvVar1 + 0x150) = 0;
  return pvVar1;
}
