// 功能：功能未能确认；引用 0x20009a90；检查 *(int *)(&DAT_20009a90 + param_1 * 4) == 0。
// 名称：FUN_0803b8e0
// 地址：0x803b8e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803b8e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(&DAT_20009a90 + param_1 * 4) == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0803db4c(*(int *)(&DAT_20009a90 + param_1 * 4),0,0,0,param_4);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  return uVar2;
}
