// 功能：功能未能确认；检查 uVar1 与掩码 0x445 按位与的结果是否为零。
// 名称：FUN_ram_02e55902
// 地址：0x2e55902
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e55902(uint param_1)

{
  uint uVar1;

  _DAT_ram_9c000238 = _DAT_ram_9c000238 & 0xffffffcf;
  if (10 < param_1) {
    return;
  }
  uVar1 = 1 << (param_1 & 0x1f);
  if ((uVar1 & 0x445) == 0) {
    if ((uVar1 & 0x222) == 0) {
      return;
    }
    _DAT_ram_9c000238 = _DAT_ram_9c000238 | 0x10;
  }
  return;
}
