// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ff6f2
// 地址：0x3ff6f2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ff6f2(void)

{
  _DAT_3d100055 = _DAT_3d100055 & 0xffdfffff;
  (*_DAT_fc080001)();
  (*_DAT_52700000)(0,&DAT_52700000);
  return;
}
