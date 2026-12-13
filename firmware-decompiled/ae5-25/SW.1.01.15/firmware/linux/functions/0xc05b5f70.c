// 功能：功能未能确认；可见对 __memzero、cdrom_mode_sense 的调用。
// 名称：mo_open_write
// 地址：0xc05b5f70
// 组件：Linux
// 反编译器：Ghidra 12.2

byte mo_open_write(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_13c [12];
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_10f [3];
  byte bStack_10c;

  __memzero(auStack_13c,0x2c);
  __memzero(auStack_10f,4);
  uStack_12c = 4;
  uStack_120 = 2;
  uStack_11c = 1;
  uStack_118 = 700;
  puStack_130 = auStack_10f;
  iVar1 = cdrom_mode_sense(param_1,auStack_13c,0x3f,0);
  if ((iVar1 != 0) && (iVar1 = cdrom_mode_sense(param_1,auStack_13c,0), iVar1 != 0)) {
    uStack_12c = 0xff;
    iVar1 = cdrom_mode_sense(param_1,auStack_13c,0x3f,0);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return bStack_10c & 0x80;
}
