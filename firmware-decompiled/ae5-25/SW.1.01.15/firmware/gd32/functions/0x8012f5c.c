// 功能：功能未能确认；检查 _DAT_40021000 与掩码 0x20000 按位与的结果是否为零。
// 名称：FUN_08012f5c
// 地址：0x8012f5c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0801309e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08012f5c(void)

{
  int iVar1;
  uint local_4;

  do {
  } while ((_DAT_40021000 & 2) == 0);
  local_4 = 0;
  do {
    local_4 = local_4 + 1;
  } while (local_4 < 0x50);
  local_4 = 0;
  do {
    local_4 = local_4 + 1;
  } while (local_4 < 0x50);
  iVar1 = 0xffff;
  do {
    if ((_DAT_40021000 & 0x20000) != 0) break;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if ((_DAT_40021000 & 0x20000) == 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  do {
  } while ((_DAT_40021000 & 0x2000000) == 0);
  do {
  } while ((_DAT_40007004 & 0x10000) == 0);
  do {
  } while ((_DAT_40007004 & 0x20000) == 0);
  do {
  } while( true );
}
