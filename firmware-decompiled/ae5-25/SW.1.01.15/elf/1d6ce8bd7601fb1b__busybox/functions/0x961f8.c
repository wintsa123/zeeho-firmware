// 功能：功能未能确认；函数体调用了 FUN_0008b8ec、FUN_000976be。
// 名称：FUN_000961f8
// 地址：0x961f8
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_000961f8(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  for (piVar4 = (int *)param_1[1]; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
    iVar3 = FUN_0008b8ec(piVar4 + 2,param_2);
    if (iVar3 == 0) {
      return piVar4;
    }
    if (iVar3 < 0) break;
  }
  piVar1 = (int *)FUN_000976be(0x110);
  FUN_000973fc(piVar1 + 2,param_2);
  if (piVar4 == (int *)0x0) {
    piVar2 = param_1;
  }
  else {
    piVar2 = piVar4;
  }
  piVar1[1] = (int)piVar4;
  iVar3 = *piVar2;
  *piVar1 = iVar3;
  if (iVar3 == 0) {
    param_1[1] = (int)piVar1;
  }
  else {
    *(int **)(iVar3 + 4) = piVar1;
  }
  *piVar2 = (int)piVar1;
  return piVar1;
}
