// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f81c8
// 地址：0xf81c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f81c8(void)

{
  short sVar1;
  short *psVar2;

  psVar2 = (short *)(*(code *)0x50)(&DAT_00057fbc);
  while (psVar2 != (short *)0x0) {
    sVar1 = *psVar2;
    if (sVar1 == 1) {
      FUN_000f7c0a();
    }
    else if (sVar1 == 2) {
      (*(code *)0x639)(0x218,1,0,&DAT_00057f8c,0x16,0x327,0);
      if ((char)DAT_00057f48 == '\x02') {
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
      }
      DAT_00057fa8 = 0;
      DAT_00057f30 = 0;
      DAT_00057f34 = 0;
      DAT_00057f38 = 0;
      DAT_00057f3c = 0;
      DAT_00057f40 = 0;
      DAT_00057f44 = 0;
      DAT_00057f48 = 0;
      DAT_00057f4c = 0;
      _DAT_00057f50 = 0;
      DAT_00057f54 = 0;
      _DAT_00057f58 = 0;
    }
    else if (sVar1 == 3) {
      FUN_000f89c6();
    }
    else {
      (*(code *)0xfc)(0,0x3ce,1,0x85);
      thunk_EXT_FUN_10002b7e();
    }
    (*(code *)0x3b)(psVar2);
    psVar2 = (short *)(*(code *)0x50)(&DAT_00057fbc);
  }
  return;
}
