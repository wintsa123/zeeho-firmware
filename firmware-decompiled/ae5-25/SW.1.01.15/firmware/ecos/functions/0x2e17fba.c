// 功能：功能未能确认；检查条件 param_1 < 0x80。
// 名称：FUN_ram_02e17fba
// 地址：0x2e17fba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e17fba(uint param_1,byte *param_2)

{
  byte bVar1;

  bVar1 = (byte)param_1;
  if (param_1 < 0x80) {
    if (param_2 != (byte *)0x0) {
      *param_2 = bVar1;
    }
    return 1;
  }
  if (param_1 - 0x80 < 0x77f) {
    *param_2 = 0xc0;
    param_2[1] = bVar1 & 0x3f | 0x80;
    return 2;
  }
  if (param_1 - 0x800 < 0xf7ff) {
    *param_2 = 0xe0;
    param_2[2] = bVar1 & 0x3f | 0x80;
    param_2[1] = (byte)(param_1 >> 6) & 0x3f | 0x80;
    return 3;
  }
  if (param_1 - 0x1000 < 0x1efff) {
    *param_2 = 0xf0;
    param_2[1] = 0x80;
    param_2[3] = bVar1 & 0x3f | 0x80;
    param_2[2] = (byte)(param_1 >> 6) & 0x3f | 0x80;
    return 4;
  }
  return 0xfffffffe;
}
