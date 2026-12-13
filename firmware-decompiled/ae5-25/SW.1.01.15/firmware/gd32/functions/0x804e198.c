// 功能：功能未能确认；检查 (int)uVar3 < 0x17；调用 0x8010908、0x8010e90；调用方含 0x804d524。
// 名称：FUN_0804e198
// 地址：0x804e198
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0804e198(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = ((param_1 & 0x7fffffff) >> 0x17) - 0x7f;
  if ((int)uVar3 < 0x17) {
    if ((int)uVar3 < 0) {
      uVar1 = FUN_08010908(param_1,0x7149f2ca,param_3,param_4,param_4);
      iVar2 = FUN_08010e90(uVar1,0);
      if (iVar2 != 0) {
        if (-1 < (int)param_1) {
          return 0;
        }
        if ((param_1 & 0x7fffffff) != 0) {
          return 0xbf800000;
        }
      }
    }
    else {
      uVar4 = 0x7fffff >> (uVar3 & 0xff);
      if ((param_1 & uVar4) != 0) {
        uVar1 = FUN_08010908(param_1,0x7149f2ca,param_3,param_4,param_4);
        iVar2 = FUN_08010e90(uVar1,0);
        if (iVar2 != 0) {
          if ((int)param_1 < 0) {
            param_1 = param_1 + (0x800000 >> (uVar3 & 0xff));
          }
          return param_1 & ~uVar4;
        }
      }
    }
  }
  else if (0x7f7fffff < (param_1 & 0x7fffffff)) {
    uVar3 = FUN_08010908(param_1,param_1,param_3,param_4,param_4);
    return uVar3;
  }
  return param_1;
}
