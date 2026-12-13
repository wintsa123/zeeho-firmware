// 功能：功能未能确认；可见对 fprintf 的调用。
// 名称：FUN_000111fc
// 地址：0x111fc
// 组件：volume_control
// 反编译器：Ghidra 12.2

void FUN_000111fc(undefined4 *param_1)

{
  FILE *pFVar1;
  undefined4 *puVar2;

  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x20))();
  fprintf(pFVar1,"mbr path     [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(*(code *)**(undefined4 **)*param_1)();
  fprintf(pFVar1,"name         [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 4))();
  fprintf(pFVar1,"uuid         [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 8))();
  fprintf(pFVar1,"label        [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0xc))();
  fprintf(pFVar1,"format       [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x10))();
  fprintf(pFVar1,"version      [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x18))();
  fprintf(pFVar1,"device path  [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x1c))();
  fprintf(pFVar1,"mount path   [%s]\n",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x14))();
  fprintf(pFVar1,"access path  [%s]\n",(char *)*puVar2);
  return;
}
