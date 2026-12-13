// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00420958
// 地址：0x420958
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420958(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = (uint)DAT_05880001 & ~(uint)*param_3;
  if ((uVar1 & 1) != 0) {
    thunk_EXT_FUN_b403100a(param_1 + 6,_DAT_061c0009,param_3,param_4,param_1,param_2);
    param_1[0xd] = param_1[0xd] | DAT_061c000e;
    param_2[5] = DAT_061c0010;
  }
  param_1[0xc] = DAT_061c000d;
  if ((int)(uVar1 << 0x1e) < 0) {
    *param_1 = *param_1 | 4;
    thunk_EXT_FUN_b403100a(param_1 + 0xe,_DAT_0548000d);
    param_1[0x14] = DAT_061c0005 >> 7;
  }
  if ((int)(uVar1 << 0x19) < 0) {
    param_1[4] = DAT_78e00011;
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    param_1[2] = DAT_05480012;
    param_1[3] = DAT_05480013;
    param_1[0xd] = param_1[0xd] | 0x40;
    *param_2 = DAT_05480013 >> 4;
  }
  if ((int)(uVar1 << 0x1b) < 0) {
    param_1[0x15] = param_1[0x15] | 4;
    param_1[5] = DAT_78e00004;
  }
  if ((int)(uVar1 << 0x1a) < 0) {
    *(undefined2 *)(param_2 + 2) = _DAT_78cf0017;
  }
  *param_3 = *param_3 | (byte)uVar1;
  return;
}
