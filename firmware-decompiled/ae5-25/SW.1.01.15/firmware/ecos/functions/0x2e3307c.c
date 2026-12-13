// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_ram_02e3307c
// 地址：0x2e3307c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e3307c(uint param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 uStack_16;
  short local_14;
  undefined2 uStack_12;

  uVar1 = param_1 >> 1 & 1;
  if ((param_1 & 1) == 0) {
    if (uVar1 == 0) {
      _DAT_ram_9c00021c = 0x400000;
    }
    else {
      _DAT_ram_9c00021c = 0x400040;
      FUN_ram_02e31cbe(param_1 >> 0xc & 0xf);
      FUN_ram_02e31bfe(1 << (param_1 >> 8 & 0xf) & 0xff);
    }
    _DAT_ram_9c000204 = 0x800000;
    _DAT_ram_9c000a00 = _DAT_ram_9c000a00 & 0xfffffffe;
    return;
  }
  if (uVar1 == 0) {
    _DAT_ram_9c000a00 = _DAT_ram_9c000a00 & 0xfffffffe;
  }
  else {
    local_14 = (short)param_2;
    if (((local_14 == 0) && (_DAT_ram_9c000a04 == 0)) && ((_DAT_ram_9c000a00 & 1) != 0)) {
      _DAT_ram_9c000a00 = _DAT_ram_9c000a00 & 0xfffffffe;
    }
    FUN_ram_02e31ba2(param_1 >> 2 & 1);
    uStack_16 = (undefined2)(param_1 >> 0x10);
    _DAT_ram_9c000a0c = uStack_16;
    uStack_12 = (undefined2)((uint)param_2 >> 0x10);
    _DAT_ram_9c000a08 = uStack_12;
    _DAT_ram_9c000a04 = local_14;
    _DAT_ram_9c000a00 = 3;
  }
  _DAT_ram_9c000204 = 0x800080;
  _DAT_ram_9c00021c = 0x400000;
  return;
}
