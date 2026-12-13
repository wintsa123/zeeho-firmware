// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：FT_DivFix
// 地址：0x18804
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_DivFix(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_1 ^ param_2;
  if (param_2 != 0) {
    if ((int)param_1 < 0) {
      param_1 = -param_1;
    }
    if ((int)param_2 < 0) {
      param_2 = -param_2;
    }
    uVar3 = (int)param_2 >> 1;
    if ((int)param_1 >> 0x10 == 0) {
      iVar1 = FUN_00050288(uVar3 + param_1 * 0x10000);
      if ((int)uVar4 < 0) {
        iVar1 = -iVar1;
      }
      return iVar1;
    }
    uVar2 = (uint)CARRY4(param_1 * 0x10000,uVar3) + ((int)param_1 >> 0x10);
    if (uVar2 < param_2) {
      iVar1 = FUN_000183b8(uVar2,param_1 * 0x10000 + uVar3,param_2);
      if ((int)uVar4 < 0) {
        iVar1 = -iVar1;
      }
      return iVar1;
    }
  }
  iVar1 = 0x7fffffff;
  if ((int)uVar4 < 0) {
    iVar1 = -0x7fffffff;
  }
  return iVar1;
}
