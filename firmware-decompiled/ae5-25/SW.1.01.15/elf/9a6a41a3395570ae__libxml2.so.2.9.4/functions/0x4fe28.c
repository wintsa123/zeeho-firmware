// 功能：功能未能确认；可见调用方 xmlListRemoveFirst。
// 名称：FUN_0004fe28
// 地址：0x4fe28
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0004fe28(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;

  piVar1 = (int *)FUN_0004fd8c();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    pcVar3 = *(code **)(param_1 + 4);
    iVar5 = *piVar1;
    piVar4 = (int *)piVar1[1];
    *piVar4 = iVar5;
    *(int **)(iVar5 + 4) = piVar4;
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)();
    }
    (*xmlFree)(piVar1);
    uVar2 = 1;
  }
  return uVar2;
}
