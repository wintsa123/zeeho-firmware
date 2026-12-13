// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f9088
// 地址：0xf9088
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f9088(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined *local_18;

  local_18 = &DAT_00111206;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_28 = 1;
  (*(code *)0x1188)((int)&local_28 + 1,0xd,param_2);
  (*(code *)0x654c6675)(&local_28,&local_28,param_3);
  *param_1 = *param_1 ^ (byte)local_28;
  param_1[1] = param_1[1] ^ local_28._1_1_;
  param_1[2] = param_1[2] ^ local_28._2_1_;
  param_1[3] = param_1[3] ^ local_28._3_1_;
  if (local_18 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return;
}
