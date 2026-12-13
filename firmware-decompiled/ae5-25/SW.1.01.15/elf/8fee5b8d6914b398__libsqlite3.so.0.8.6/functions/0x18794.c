// 功能：功能未能确认；可见返回表达式 bVar1 != 0x61。
// 名称：FUN_00018794
// 地址：0x18794
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00018794(byte *param_1)

{
  byte bVar1;

  bVar1 = *param_1;
  while ((byte)(bVar1 + 0x65) < 2) {
    param_1 = *(byte **)(param_1 + 0xc);
    bVar1 = *param_1;
  }
  if (bVar1 == 0x9d) {
    bVar1 = param_1[0x26];
  }
  if (bVar1 < 0x87) {
    if (bVar1 < 0x84) {
      return bVar1 != 0x61;
    }
  }
  else {
    if ((bVar1 != 0x98) || ((*(uint *)(param_1 + 4) & 0x100000) != 0)) {
      return true;
    }
    if (-1 < *(short *)(param_1 + 0x20)) {
      return *(char *)(*(int *)(*(int *)(param_1 + 0x2c) + 4) + *(short *)(param_1 + 0x20) * 0x10 +
                      0xc) == '\0';
    }
  }
  return false;
}
