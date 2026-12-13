// 功能：功能未能确认；涉及里程计算，引用 0x20006e00、0x080550a8；检查 *_DAT_20006e00 == '\0'。
// 名称：FUN_08031214
// 地址：0x8031214
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_08031214(uint param_1)

{
  char *pcVar1;

  if (*_DAT_20006e00 == '\0') {
    return -1;
  }
  pcVar1 = &DAT_080550a8;
  do {
    if ((byte)pcVar1[0xe] == param_1) {
      return pcVar1[0xc];
    }
    pcVar1 = pcVar1 + 0x10;
  } while (pcVar1 != "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
                     + (uint)(byte)(*_DAT_20006e00 - 1) * 0x10);
  return -1;
}
