// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002f6c0
// 地址：0x2f6c0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_0002f6c0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;

  if (DAT_0003e620 == 0) {
    DAT_0003e620 = FUN_0002f91c();
  }
  uVar1 = DAT_0003e620;
  if (param_1 == 0) {
    return DAT_0003e620;
  }
  if ((int)param_1 < 1) {
    bVar4 = DAT_0003e620 <= -param_1;
    uVar2 = -DAT_0003e620;
  }
  else {
    uVar2 = ~DAT_0003e620;
    bVar4 = uVar2 <= param_1;
  }
  if (!bVar4 || param_1 == uVar2) {
    param_1 = param_1 + DAT_0003e620;
    DAT_0003e620 = FUN_0002f91c(param_1);
    if (param_1 <= DAT_0003e620) {
      return uVar1;
    }
  }
  puVar3 = (undefined4 *)FUN_00009138();
  *puVar3 = 0xc;
  return 0xffffffff;
}
