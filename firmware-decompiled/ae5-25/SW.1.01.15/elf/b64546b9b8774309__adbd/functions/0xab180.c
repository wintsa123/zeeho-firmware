// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000ab180
// 地址：0xab180
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_000ab180(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_00029df8(0x18,"ui_lib.c",0x50);
  if (piVar1 == (int *)0x0) {
    FUN_00020326(0x28,0x68,0x41,"ui_lib.c",0x53);
    piVar1 = (int *)0x0;
  }
  else {
    if (param_1 == 0) {
      iVar2 = FUN_000abd8e();
      *piVar1 = iVar2;
    }
    else {
      *piVar1 = param_1;
    }
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[5] = 0;
    FUN_000534d0(0xb,piVar1,piVar1 + 3);
  }
  return piVar1;
}
