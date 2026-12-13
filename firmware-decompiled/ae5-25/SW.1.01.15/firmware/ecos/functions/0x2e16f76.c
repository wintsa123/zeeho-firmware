// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e16f76
// 地址：0x2e16f76
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e16f76(undefined4 *param_1)

{
  char *pcVar1;

  do {
    pcVar1 = (char *)*param_1;
    *param_1 = pcVar1 + 1;
  } while (*pcVar1 == ' ');
  *param_1 = pcVar1;
  return 1;
}
