// 功能：功能未能确认；可见对 getc、__errno_location 的调用。
// 名称：FUN_00012494
// 地址：0x12494
// 组件：pngfix
// 反编译器：Ghidra 12.2

uint FUN_00012494(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  uVar1 = getc(*(FILE **)(param_1 + 0x34));
  piVar2 = __errno_location();
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    *(int *)(param_1 + 0x10) = iVar3;
  }
  if (0xff < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00011ce4(param_1,7,"reread",iVar3,param_4);
  }
  return uVar1 & 0xff;
}
