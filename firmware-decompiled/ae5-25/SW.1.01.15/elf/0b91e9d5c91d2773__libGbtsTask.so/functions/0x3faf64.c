// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003faf64
// 地址：0x3faf64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003faf64(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  if ((int)(param_4 << 0x1b) < 0) {
    param_2 = param_2 + -0x61;
  }
  else {
    param_2 = param_2 + -0x71;
  }
  param_1[1] = param_3;
  *param_1 = param_2;
  uVar2 = (param_4 & 0x3fffffff) >> 0x16;
  param_1[2] = param_4 << 0x1c | ((param_4 & 0x1f) >> 4) << 0x1b | ((param_4 & 0x1fff) >> 5) << 0x13
               | ((param_4 & 0x1fffff) >> 0xd) << 0xb | uVar2 << 3;
  iVar1 = (*_DAT_3f840000)();
  param_1[3] = iVar1;
  if ((DAT_00790001 <= uVar2) && (uVar2 < DAT_00790001 + 8)) {
    param_1[2] = param_1[2] | (uint)DAT_02fb0004;
  }
  (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x20000);
  return;
}
