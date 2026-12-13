// 功能：功能未能确认；引用 0x20000738、0x2000072c；检查 DAT_20000738 != '\x02'。
// 名称：FUN_08013f6c
// 地址：0x8013f6c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08013f6c(uint param_1,undefined1 param_2)

{
  if (DAT_20000738 != '\x02') {
    return 1;
  }
  if (param_1 < 6) {
    (&DAT_2000072c)[param_1] = param_2;
    return 0;
  }
  return 1;
}
