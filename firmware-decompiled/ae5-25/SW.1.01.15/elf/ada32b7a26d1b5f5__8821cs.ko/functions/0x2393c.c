// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rtw_get_rateset_len
// 地址：0x2393c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_get_rateset_len(char *param_1)

{
  uint uVar1;

  if (*param_1 == '\0') {
    return 0;
  }
  uVar1 = 0;
  do {
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 1;
  } while (*param_1 != '\0' && uVar1 < 0xd);
  return uVar1;
}
