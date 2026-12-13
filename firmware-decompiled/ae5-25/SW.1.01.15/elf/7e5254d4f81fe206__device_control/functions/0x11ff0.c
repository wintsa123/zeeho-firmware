// 功能：功能未能确认；可见对 fprintf 的调用。
// 名称：FUN_00011ff0
// 地址：0x11ff0
// 组件：device_control
// 反编译器：Ghidra 12.2

void FUN_00011ff0(undefined4 *param_1)

{
  FILE *pFVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *param2;

  pFVar1 = stderr;
  puVar2 = (undefined4 *)(*(code *)**(undefined4 **)*param_1)();
  fprintf(pFVar1,"[%10s] [%s]\n","DEVPATH",(char *)*puVar2);
  pFVar1 = stderr;
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 4))();
  fprintf(pFVar1,"[%10s] [%s]\n","SUBSYSTEM",(char *)*puVar2);
  iVar3 = (**(code **)(*(int *)*param_1 + 0xc))();
  for (iVar4 = 0; pFVar1 = stderr, iVar4 != iVar3; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1,iVar4);
    param2 = (char *)*puVar2;
    puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,iVar4);
    fprintf(pFVar1,"[%10s] [%s]\n",param2,(char *)*puVar2);
  }
  return;
}
