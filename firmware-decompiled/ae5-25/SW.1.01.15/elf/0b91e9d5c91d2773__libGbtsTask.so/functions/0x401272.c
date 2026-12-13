// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00401272
// 地址：0x401272
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401272(void)

{
  _DAT_9fa30001 = &DAT_9f250001;
  _DAT_42600002 = &DAT_42600002;
  _DAT_18000001 = (code *)0xa0670001;
  _DAT_7090000d = (*(code *)0xa0670001)(0x1a8);
  _DAT_42680002 = 0xa2c70001;
  _DAT_70900011 = (*_DAT_18000001)(4);
  _DAT_70900019 = (*_DAT_18000001)(0x50);
  return;
}
