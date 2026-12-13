// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e6af4
// 地址：0x3e6af4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e6af4(void)

{
  thunk_EXT_FUN_b4031002();
  if ((-1 < (int)((uint)_DAT_26e0080d << 0x19)) && (-1 < _DAT_f1000004 << 0x19)) {
    DAT_6b19433f = DAT_6b19433f | 4;
  }
  return;
}
