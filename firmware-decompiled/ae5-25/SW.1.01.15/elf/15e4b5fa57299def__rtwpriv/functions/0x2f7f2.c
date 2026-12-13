// 功能：功能未能确认；函数体调用了 FUN_00009138、FUN_0000a172。
// 名称：FUN_0002f7f2
// 地址：0x2f7f2
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002f7f2(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_00009138();
  iVar3 = *piVar1;
  *param_3 = 0;
  *piVar1 = 0;
  FUN_0000a172(param_1 + 0xc);
  iVar2 = FUN_0002f73c(param_1);
  if (*piVar1 == 0) {
    if (iVar2 == 0) {
      iVar2 = 0;
      goto LAB_0002f83e;
    }
  }
  else if (iVar2 == 0) {
    iVar2 = *piVar1;
    goto LAB_0002f83e;
  }
  FUN_0000d8a4(param_2,iVar2,*(undefined2 *)(iVar2 + 0x10));
  iVar2 = 0;
  *param_3 = param_2;
LAB_0002f83e:
  FUN_0000a2b6(param_1 + 0xc);
  *piVar1 = iVar3;
  return iVar2;
}
