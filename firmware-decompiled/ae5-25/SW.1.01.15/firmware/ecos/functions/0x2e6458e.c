// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e6458e
// 地址：0x2e6458e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6458e(char *param_1)

{
  char cVar1;

  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    if (cVar1 == '\0') {
      return 1;
    }
  } while (-1 < cVar1);
  return 0;
}
