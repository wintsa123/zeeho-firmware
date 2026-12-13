// 功能：功能未能确认；检查 param_1 与掩码 0xfffffffd 按位与的结果是否为零。
// 名称：FUN_ram_02e4abbc
// 地址：0x2e4abbc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e4abbc(uint param_1)

{
  if ((param_1 & 0xfffffffd) == 0) {
    _DAT_ram_9c001ec0 = 1;
    _DAT_ram_9c001ec8 = 0x1000010;
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 != 3) {
      FUN_ram_02e6869e("AUDIF_Set_FIFOSampleCnt Error mode\n");
      return 0xffffffee;
    }
    _DAT_ram_9c001ec8 = 0x1000010;
  }
  _DAT_ram_9c001ec0 = 0;
  return 0;
}
