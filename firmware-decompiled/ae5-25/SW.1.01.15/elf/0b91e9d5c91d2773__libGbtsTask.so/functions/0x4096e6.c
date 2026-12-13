// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004096e6
// 地址：0x4096e6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004096e6(void)

{
  short sVar1;
  short *psVar2;

  psVar2 = (short *)(*_DAT_03ce0001)(&DAT_7fbc0001);
  while (psVar2 != (short *)0x0) {
    sVar1 = *psVar2;
    if (sVar1 == 1) {
      FUN_00409128();
    }
    else if (sVar1 == 2) {
      (*_DAT_7f300001)(0x218,1,0,&DAT_18500005,0x16,0x7f8c0000,0);
      if (DAT_7f300019 == '\x02') {
        (*_DAT_42700005)();
        (*_DAT_17a40001)();
        (*_DAT_17a40001)(7);
        _DAT_0fec0011 = 0;
        _DAT_0fec0021 = 0;
        _DAT_0fec0031 = 0;
        (*_DAT_7fbc0001)(0x7fb00000);
        (*_DAT_17980005)(&DAT_12780005);
        (*_DAT_12780005)(0x1f,7);
        _DAT_6f210009 = 0;
        thunk_EXT_FUN_b403100a(0x6f20ffed,0x16);
      }
      _DAT_6f210009 = 0;
      _DAT_7f300001 = (code *)0x0;
      _DAT_7f300005 = 0;
      _DAT_7f300009 = 0;
      _DAT_7f30000d = 0;
      _DAT_7f300011 = 0;
      _DAT_7f300015 = 0;
      _DAT_7f300019 = 0;
      _DAT_7f30001d = 0;
      _DAT_7f300021 = 0;
      _DAT_7f300025 = 0;
      _DAT_7f300029 = 0;
    }
    else if (sVar1 == 3) {
      FUN_00409ee4();
    }
    else {
      (*_DAT_0ca00000)(0,&DAT_03ce0001,1,0x85);
      thunk_EXT_FUN_b4031000();
    }
    (*_DAT_f7ff0001)(psVar2);
    psVar2 = (short *)(*_DAT_03ce0001)(&DAT_7fbc0001);
  }
  return;
}
