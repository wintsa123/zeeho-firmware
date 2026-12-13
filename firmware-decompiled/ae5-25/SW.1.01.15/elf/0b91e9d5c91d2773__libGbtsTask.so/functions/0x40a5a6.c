// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040a5a6
// 地址：0x40a5a6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a5a6(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;

  iVar1 = _DAT_05200000;
  local_18 = _DAT_05200000;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_28 = 1;
  (*_DAT_7fc80001)((int)&local_28 + 1,0xd,param_2);
  (*_DAT_42a00000)(&local_28,&local_28,param_3);
  *param_1 = *param_1 ^ (byte)local_28;
  param_1[1] = param_1[1] ^ local_28._1_1_;
  param_1[2] = param_1[2] ^ local_28._2_1_;
  param_1[3] = param_1[3] ^ local_28._3_1_;
  if (local_18 != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return;
}
