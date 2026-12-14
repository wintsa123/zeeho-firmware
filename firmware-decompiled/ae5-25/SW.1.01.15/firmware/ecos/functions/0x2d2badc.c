// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e85018、DAT_ram_02e8501c，根据条件分支处理，包含循环遍历，使用常量 0xfffffff8。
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
