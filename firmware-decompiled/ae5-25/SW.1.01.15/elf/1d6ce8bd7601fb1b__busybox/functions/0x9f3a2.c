// 功能：功能未能确认；函数体调用了 FUN_000859b8。
// 名称：FUN_0009f3a2
// 地址：0x9f3a2
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f3a2(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = (int *)FUN_000859b8(0x1c);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xc;
  }
  else {
    piVar1[2] = 2;
    iVar3 = *(int *)(param_1 + 8);
    piVar1[3] = param_3;
    piVar1[4] = param_2;
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 4) = piVar1;
    }
    piVar1[1] = 0;
    *(int **)(param_1 + 8) = piVar1;
    uVar2 = 0;
  }
  return uVar2;
}
