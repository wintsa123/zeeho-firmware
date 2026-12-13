// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e991e
// 地址：0xe991e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e991e(int param_1)

{
  thunk_EXT_FUN_10086d46();
  if (param_1 == 4) {
    _LAB_0001e1f0 = 0x24219;
    _LAB_0001e1f4 = 0x2421d;
    _LAB_0001e1f8 = 0x24221;
    _LAB_0001e1fc = 0x24225;
    _LAB_0001e200 = 0x24229;
    _LAB_0001e204 = 0x2422f;
    _LAB_0001e208 = 0x2423b;
    _LAB_0001e20a_2 = 0x24249;
  }
  else {
    if (param_1 == 10) {
      _LAB_0001e1f0 = 0x24259;
      _LAB_0001e1f4 = 0x2425d;
      _LAB_0001e1f8 = 0x24261;
      _LAB_0001e1fc = 0x24265;
      _LAB_0001e200 = 0x24269;
      _LAB_0001e204 = 0x2426f;
      _LAB_0001e208 = 0x24273;
      _LAB_0001e20a_2 = 0x24281;
      DAT_00057422 = DAT_00057422 | 2;
      DAT_00057420 = 1;
      DAT_00057421 = 5;
      DAT_0005741c = 0x60f0;
      return;
    }
    if (param_1 != 0xb) {
      return;
    }
    _LAB_0001e1f0 = 0x241fd;
    _LAB_0001e1f4 = 0x10086cab;
    _LAB_0001e1f8 = 0x24215;
    _LAB_0001e1fc = 0x10086ca3;
    _LAB_0001e200 = 0x24201;
    _LAB_0001e204 = 0x10086c99;
    _LAB_0001e208 = 0x24207;
    _LAB_0001e20a_2 = 0x10086c89;
  }
  return;
}
