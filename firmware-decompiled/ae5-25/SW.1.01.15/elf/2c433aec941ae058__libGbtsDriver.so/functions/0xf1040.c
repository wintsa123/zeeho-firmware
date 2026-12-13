// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f1040
// 地址：0xf1040
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f1040(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 local_10;
  ushort local_c;

  (*(code *)0xe9bd)((uint)*(byte *)(param_1 + 0x100bd271) * (DAT_0000061d + 3) * 0x10,&local_10);
  _DAT_403ff038 = local_10;
  _DAT_403ff03c = (uint)local_c;
  _DAT_403ff030 = _DAT_403ff018;
  _DAT_403ff034 = _DAT_403ff01c;
  _DAT_403ff02c = "t_time";
  *param_3 = local_10;
  *(short *)(param_3 + 1) = (short)_DAT_403ff03c;
  return;
}
