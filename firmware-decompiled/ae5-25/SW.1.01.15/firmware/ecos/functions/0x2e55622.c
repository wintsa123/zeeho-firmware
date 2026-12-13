// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_ram_02e55622
// 地址：0x2e55622
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e55622(uint param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if ((param_1 & 1) != 0) break;
    iVar1 = iVar1 + 1;
    param_1 = param_1 >> 1;
  } while (iVar1 != 0xc);
  _DAT_ram_9c001f24 = *(uint *)(&UNK_ram_02eb95b0 + iVar1 * 4) & 0xc7ff | 0x800;
  return;
}
