// 功能：功能未能确认；函数体调用了 FUN_0004fdcc。
// 名称：xmlListRemoveLast
// 地址：0x50014
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlListRemoveLast(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;

  if ((param_1 == 0) || (piVar1 = (int *)FUN_0004fdcc(), piVar1 == (int *)0x0)) {
    return 0;
  }
  pcVar2 = *(code **)(param_1 + 4);
  iVar4 = *piVar1;
  piVar3 = (int *)piVar1[1];
  *piVar3 = iVar4;
  *(int **)(iVar4 + 4) = piVar3;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  (*xmlFree)(piVar1);
  return 1;
}
