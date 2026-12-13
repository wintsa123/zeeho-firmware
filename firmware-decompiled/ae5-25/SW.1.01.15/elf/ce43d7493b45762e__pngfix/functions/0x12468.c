// 功能：功能未能确认；可见对 fseek、__errno_location 的调用。
// 名称：FUN_00012468
// 地址：0x12468
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00012468(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = fseek(*(FILE **)(param_1 + 0x34),0xc,1);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  if (*piVar2 != 0) {
    *(int *)(param_1 + 0x10) = *piVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00011ce4(param_1,7,"reskip");
}
