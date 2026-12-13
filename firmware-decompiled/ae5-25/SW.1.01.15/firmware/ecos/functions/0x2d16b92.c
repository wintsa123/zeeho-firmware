// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02d16b92
// 地址：0x2d16b92
// 组件：eCos
// 反编译器：Ghidra 12.2

byte * FUN_ram_02d16b92(byte *param_1)

{
  byte *pbVar1;

  if (param_1 != (byte *)0x0) {
    pbVar1 = param_1;
    do {
      do {
        param_1 = pbVar1;
        pbVar1 = param_1 + 1;
      } while (*param_1 == 0x20);
    } while ((*param_1 & 0xfd) == 9);
  }
  return param_1;
}
