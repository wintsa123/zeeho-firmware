// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004095fc
// 地址：0x4095fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004095fc(void)

{
  (*_DAT_18500000)(0x218,1,0,0x42640005,0x16,&DAT_03270001,0);
  if (DAT_426c001d == '\x02') {
    (*_DAT_42700001)();
    (*_DAT_17a40001)();
    (*_DAT_17a40001)(7);
    _DAT_0fec0011 = 0;
    _DAT_0fec0021 = 0;
    _DAT_0fec0031 = 0;
    (*_DAT_12780001)(0x7fb00000);
    (*_DAT_12780001)(&DAT_177c0005);
    (*_DAT_7fa40001)(0x1f,7);
    _DAT_7fa40005 = 0;
    thunk_EXT_FUN_b403100a(&DAT_7f8c0005,0x16);
  }
  _DAT_7fa40005 = 0;
  _DAT_426c0005 = 0;
  _DAT_426c0009 = 0;
  _DAT_426c000d = 0;
  _DAT_426c0011 = 0;
  _DAT_426c0015 = 0;
  _DAT_426c0019 = 0;
  _DAT_426c001d = 0;
  _DAT_426c0021 = 0;
  _DAT_426c0025 = 0;
  _DAT_426c0029 = 0;
  _DAT_426c002d = 0;
  return;
}
