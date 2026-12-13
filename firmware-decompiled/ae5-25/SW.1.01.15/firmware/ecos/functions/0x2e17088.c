// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e17088
// 地址：0x2e17088
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e17088(undefined4 *param_1)

{
  char cVar1;

  do {
    cVar1 = *(char *)*param_1;
    *param_1 = (char *)*param_1 + 1;
    if (cVar1 == '\r') {
      return 1;
    }
  } while (cVar1 != '\n');
  return 1;
}
