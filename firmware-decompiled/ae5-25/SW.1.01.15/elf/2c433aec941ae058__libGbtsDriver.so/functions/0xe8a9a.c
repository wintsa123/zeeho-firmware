// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e8a9a
// 地址：0xe8a9a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e8a9a(int *param_1,int param_2)

{
  ushort uVar1;
  uint unaff_r7;
  undefined8 uVar2;
  ushort local_20 [6];
  undefined *local_14;

  local_14 = &DAT_00111206;
  local_20[2] = 0x8199;
  local_20[3] = 0x742;
  local_20[0] = 0x3174;
  local_20[1] = 0x5761;
  local_20[4] = 0x4224;
  local_20[5] = 0x60b4;
  uVar2 = thunk_EXT_FUN_100b854e(param_2,5);
  uVar1 = local_20[(int)((ulonglong)uVar2 >> 0x20)];
  *param_1 = (int)uVar2 + param_2 * 3;
  param_1[1] = unaff_r7 & 0xffff0000 | (uint)uVar1;
  if (local_14 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return;
}
