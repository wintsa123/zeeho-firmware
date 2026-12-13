// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fd53e
// 地址：0xfd53e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000fd53e(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    (*(code *)0xfc)(0,0x4e,1,0x85);
    thunk_EXT_FUN_10002b7e();
  }
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x10c) << 0x1b)) && (param_1 != 0)) {
    *(byte *)(param_1 + 0x10e) = *(byte *)(param_1 + 0x10e) | 0x40;
  }
  DAT_00058fd0 = 0;
  DAT_00058fd4 = 0;
  DAT_00058fd8 = 0;
  DAT_00058fdc = 0;
  DAT_00058fe0 = 0;
  DAT_00058fe4 = 0;
  thunk_EXT_FUN_1008bbda(param_1,param_2);
  return;
}
