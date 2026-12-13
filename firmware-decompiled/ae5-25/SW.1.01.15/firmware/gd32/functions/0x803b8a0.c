// 功能：功能未能确认；引用 0x20009ac4；检查 *(int *)(&DAT_20009ac4 + param_1 * 4) == 0。
// 名称：FUN_0803b8a0
// 地址：0x803b8a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803b8a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(&DAT_20009ac4 + param_1 * 4) == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0803dd84();
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
