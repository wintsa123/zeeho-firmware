// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：FUN_00027f9c
// 地址：0x27f9c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00027f9c(uint param_1,int param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = FUN_00027ee4();
  if (uVar1 == 0) {
    return 0;
  }
  if ((uVar1 & param_2 - 1U) != 0) {
    FUN_00027f2c(uVar1,param_1);
    iVar4 = (param_2 - 0x1000U) + param_1;
    if (CARRY4(param_2 - 0x1000U,param_1)) {
      return 0;
    }
    do {
      iVar2 = FUN_00027ee4(iVar4);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = iVar2 + (param_2 - 1U) & -param_2;
      iVar3 = (iVar4 - (uVar1 - iVar2)) - param_1;
      if (uVar1 - iVar2 != 0) {
        FUN_00027f2c();
      }
      if (iVar3 != 0) {
        FUN_00027f2c(uVar1 + param_1,iVar3);
      }
    } while (uVar1 == 0);
  }
  *param_3 = 1;
  return uVar1;
}
