// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f8030
// 地址：0xf8030
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000f8030(void)

{
  (*(code *)0x639)(0x218,1,0,&DAT_00057f8c,0x16,0x2fe,0);
  if ((((char)DAT_00057f48 == '\0') && (DAT_00057820 == 0)) &&
     (DAT_00057820 = FUN_000d0010(3), DAT_00057820 == 0)) {
    (*(code *)0xfc)(0,0x502,1,0x85);
    thunk_EXT_FUN_10002b7e();
    if (DAT_00057820 == 0) {
      return 7;
    }
  }
  (*(code *)0x72657669)();
  (*(code *)0x7273435f)();
  (*(code *)0x14eb9)(7);
  _DAT_00000ffc = 0;
  _DAT_0000100c = 0;
  _DAT_0000101c = 0;
  (*(code *)0xc)(&DAT_00057fb0);
  (*(code *)0xc)(&DAT_00057fbc);
  (*(code *)0)(0x1f,7);
  DAT_00057fa8 = 0;
  thunk_EXT_FUN_100b8546(&DAT_00057f8c,0x16);
  thunk_EXT_FUN_100b8546(&DAT_00057f8c,0x16);
  DAT_00057f48._0_1_ = 1;
  return 0;
}
