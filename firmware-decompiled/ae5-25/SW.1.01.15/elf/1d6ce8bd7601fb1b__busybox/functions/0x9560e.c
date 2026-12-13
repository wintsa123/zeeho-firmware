// 功能：功能未能确认；函数体调用了 FUN_000574d4。
// 名称：FUN_0009560e
// 地址：0x9560e
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009560e(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;

  if ((*(char **)(param_2 + 4) == (char *)0x0) || (**(char **)(param_2 + 4) != '-')) {
    uVar4 = 1;
    iVar2 = 1;
  }
  else {
    uVar4 = 0;
    iVar2 = 2;
  }
  uVar5 = 0;
  piVar3 = (int *)(param_2 + iVar2 * 4);
  while( true ) {
    if (*piVar3 == 0) break;
    uVar1 = FUN_000574d4(*piVar3,0,uVar4);
    uVar5 = uVar5 | uVar1;
    piVar3 = piVar3 + 1;
  }
  return uVar5;
}
