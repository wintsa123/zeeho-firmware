// 功能：功能未能确认；写入全局状态 0x200008d8、0x20000920；检查 (DAT_200008d8 == '\x02') && (_DAT_200008da == param_1)。
// 名称：FUN_08017360
// 地址：0x8017360
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08017360(uint param_1)

{
  FUN_08015770();
  if ((DAT_200008d8 == '\x02') && (_DAT_200008da == param_1)) {
    DAT_200008d8 = '\0';
  }
  if ((DAT_20000920 != '\0') && (_DAT_20000922 == param_1)) {
    DAT_20000920 = '\0';
    FUN_0801442c(DAT_20000924);
  }
  return;
}
