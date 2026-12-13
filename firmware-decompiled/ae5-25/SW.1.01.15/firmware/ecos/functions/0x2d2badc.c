// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02d2badc
// 地址：0x2d2badc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2badc(uint param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (param_1 <= (uint)(&DAT_ram_02e85018)[iVar1 * 2]) {
      _DAT_ram_9c00a814 = _DAT_ram_9c00a814 & 0xfffffff8 | (byte)(&DAT_ram_02e8501c)[iVar1 * 8] & 7;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x10);
  return;
}
