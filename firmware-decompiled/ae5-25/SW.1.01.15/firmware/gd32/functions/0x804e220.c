// 功能：功能未能确认；检查 uVar2 == 0；调用 0x8010908、0x8010b18；调用方含 0x804d524。
// 名称：FUN_0804e220
// 地址：0x804e220
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0804e220(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1 & 0x7fffffff;
  if (uVar2 == 0) {
    return param_1;
  }
  if (0x7f7fffff < uVar2) {
    uVar2 = FUN_08010908(param_1,param_1);
    return uVar2;
  }
  if ((param_1 & 0x7f800000) == 0) {
    param_1 = FUN_08010b18(param_1,0x4c000000);
    if (param_2 < -50000) {
      uVar2 = FUN_08010b18(param_1,0xda24260);
      return uVar2;
    }
    uVar2 = ((param_1 & 0x7fffffff) >> 0x17) - 0x19;
  }
  else {
    uVar2 = uVar2 >> 0x17;
  }
  iVar1 = uVar2 + param_2;
  if (iVar1 < 0xff) {
    if (0 < iVar1) {
      return param_1 & 0x807fffff | iVar1 * 0x800000;
    }
    if (-0x17 < iVar1) {
      uVar2 = FUN_08010b18(param_1 & 0x807fffff | (iVar1 + 0x19) * 0x800000,0x33000000);
      return uVar2;
    }
    if (param_2 < 0xc351) {
      uVar2 = FUN_08010b18(param_1 & 0x80000000 | 0xda24260);
      return uVar2;
    }
  }
  uVar2 = FUN_08010b18(param_1 & 0x80000000 | 0x7149f2ca);
  return uVar2;
}
