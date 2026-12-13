// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：FUN_0003276c
// 地址：0x3276c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0003276c(uint param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;

  if ((param_1 == 0) || ((param_1 - 1 & (param_2 | param_1)) != 0)) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    iVar2 = FUN_000dc3d4();
    if (iVar2 != 0) {
      return 0;
    }
    FUN_000d7360(param_2,param_1,param_3);
  }
  iVar2 = FUN_000346a4(&DAT_00132240,param_2,param_1,param_3,1,1);
  if (iVar2 == 0) {
    FUN_000dde4c();
  }
  return iVar2;
}
