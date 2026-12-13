// 功能：功能未能确认；设置报文有效标志并按不同字段长度把输入拆分到车辆数据缓存。涉及地址 0x20001438。
// 名称：FUN_0801b1cc
// 地址：0x801b1cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801b1cc(undefined4 *param_1)

{
  DAT_20001438 = DAT_20001438 | 0x20;
  _DAT_20001220 = *param_1;
  _DAT_20001224 = param_1[1];
  _DAT_20001228 = *(undefined2 *)(param_1 + 2);
  _DAT_2000124c = *(undefined4 *)((int)param_1 + 10);
  _DAT_20001250 = *(undefined4 *)((int)param_1 + 0xe);
  _DAT_20001254 = *(undefined2 *)((int)param_1 + 0x12);
  _DAT_20001238 = param_1[5];
  _DAT_2000123c = param_1[6];
  _DAT_20001240 = param_1[7];
  _DAT_20001244 = param_1[8];
  _DAT_20001248 = param_1[9];
  _DAT_2000122c = param_1[10];
  _DAT_20001230 = param_1[0xb];
  _DAT_20001234 = *(undefined2 *)(param_1 + 0xc);
  _DAT_20001218 = *(undefined4 *)((int)param_1 + 0x32);
  _DAT_2000121c = *(undefined2 *)((int)param_1 + 0x36);
  FUN_08025e44(&DAT_2000124c);
  DAT_20001435 = 1;
  return;
}
