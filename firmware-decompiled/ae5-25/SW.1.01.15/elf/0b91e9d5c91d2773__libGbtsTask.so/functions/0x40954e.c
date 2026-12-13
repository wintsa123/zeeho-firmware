// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040954e
// 地址：0x40954e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040954e(void)

{
  (*_DAT_03270001)(0x218,1,0,0x42640005,0x16,&DAT_18500000,0);
  if (((DAT_426c001d == '\0') && (_DAT_17fc0009 == 0)) &&
     (_DAT_17fc0009 = (*_DAT_05020001)(3), _DAT_17fc0009 == 0)) {
    (*_DAT_0ca00000)(0,&DAT_05020001,1,0x85);
    thunk_EXT_FUN_b4031000();
    if (_DAT_17fc0009 == 0) {
      return 7;
    }
  }
  (*_DAT_42740001)();
  (*_DAT_42740001)();
  (*_DAT_0fec0001)(7);
  _DAT_7fb00010 = 0;
  _DAT_7fb00020 = 0;
  _DAT_7fb00030 = 0;
  (*_DAT_17980005)(&DAT_17980005);
  (*_DAT_17980005)(&DAT_7fbc0001);
  (*_DAT_12780001)(0x1f,7);
  _DAT_7f8c0009 = 0;
  thunk_EXT_FUN_b403100a(0x7f8bffed,0x16);
  thunk_EXT_FUN_b403100a(&DAT_7f8c0005,0x16);
  DAT_426c001d = 1;
  return 0;
}
