// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040255e
// 地址：0x40255e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040255e(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 local_10;
  ushort local_c;

  (*_DAT_0ee4100b)((uint)*(byte *)(param_1 + -0x2d8f0000) * (DAT_d2710001 + 3) * 0x10,&local_10);
  _DAT_f0000039 = local_10;
  _DAT_f000003d = (uint)local_c;
  _DAT_f0000031 = _DAT_f0000019;
  _DAT_f0000035 = _DAT_f000001d;
  _DAT_f000002d = 0x4040403f;
  *param_3 = local_10;
  *(short *)(param_3 + 1) = (short)_DAT_f000003d;
  return;
}
