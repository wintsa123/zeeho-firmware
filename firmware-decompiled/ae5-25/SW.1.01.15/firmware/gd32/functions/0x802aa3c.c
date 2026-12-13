// 功能：功能未能确认；引用 0x2000020c；检查 param_2 == 0。
// 名称：FUN_0802aa3c
// 地址：0x802aa3c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802aa3c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    return 3;
  }
  if (param_3 == 0) {
    return 3;
  }
  if (DAT_2000020c == '\0') {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_0803b2d0(param_2,param_3,param_3,DAT_2000020c,param_4);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 2;
    }
  }
  return uVar1;
}
