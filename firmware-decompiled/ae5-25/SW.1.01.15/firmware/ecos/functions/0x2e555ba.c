// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_ram_02e555ba
// 地址：0x2e555ba
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e555ba(uint param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if ((param_1 & 1) != 0) break;
    iVar1 = iVar1 + 1;
    param_1 = param_1 >> 1;
  } while (iVar1 != 0xc);
  _DAT_ram_9c001f20 = 0x6001;
  _DAT_ram_9c001f1c = *(undefined4 *)(&UNK_ram_02eb964c + iVar1 * 4);
  return;
}
