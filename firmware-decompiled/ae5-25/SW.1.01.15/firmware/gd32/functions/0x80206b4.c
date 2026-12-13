// 功能：功能未能确认；写入全局状态 0x200019a0；检查 DAT_200019a8 != '\0'。
// 名称：FUN_080206b4
// 地址：0x80206b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080206b4(void)

{
  if (DAT_200019a8 != '\0') {
    FUN_080208f4();
    if (DAT_200019a4 == '\x01') {
      _DAT_200019a0 = _DAT_200019a0 + 1;
      if ((_DAT_200019a0 & 3) == 0) {
        FUN_08020920();
      }
    }
    FUN_08020924();
  }
  return;
}
