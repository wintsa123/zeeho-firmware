// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010f43a
// 地址：0x10f43a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010f43a(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = (uint)DAT_00000549 & ~(uint)*param_3;
  if ((uVar1 & 1) != 0) {
    thunk_EXT_FUN_100baa98(param_1 + 6,_DAT_00000620,param_3,param_4,param_1,param_2);
    param_1[0xd] = param_1[0xd] | DAT_00000625;
    param_2[5] = DAT_00000627;
  }
  param_1[0xc] = DAT_00000624;
  if ((int)(uVar1 << 0x1e) < 0) {
    *param_1 = *param_1 | 4;
    thunk_EXT_FUN_100baa98(param_1 + 0xe,_DAT_00000550);
    param_1[0x14] = SUB_0000061c >> 7;
  }
  if ((int)(uVar1 << 0x19) < 0) {
    param_1[4] = DAT_00000599;
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    param_1[2] = DAT_00000555;
    param_1[3] = DAT_00000556;
    param_1[0xd] = param_1[0xd] | 0x40;
    *param_2 = DAT_00000556 >> 4;
  }
  if ((int)(uVar1 << 0x1b) < 0) {
    param_1[0x15] = param_1[0x15] | 4;
    param_1[5] = DAT_000578e4;
  }
  if ((int)(uVar1 << 0x1a) < 0) {
    *(undefined2 *)(param_2 + 2) = DAT_00058522;
  }
  *param_3 = *param_3 | (byte)uVar1;
  return;
}
