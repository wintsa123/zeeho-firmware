// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010d0c2
// 地址：0x10d0c2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010d226) */
/* WARNING: Removing unreachable block (ram,0x0010d256) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010d0c2(int param_1)

{
  undefined4 uVar1;

  if ((int)((uint)DAT_00000fc9 << 0x1e) < 0) {
    _DAT_00000f3c = 0;
    if (*(char *)(param_1 + 0x14) == 'K') {
      DAT_00058d54 = 0;
    }
    (*(code *)0x5f726576)(param_1);
    uVar1 = 0;
  }
  else {
    if ((~DAT_000007d8 & 0x82) == 0) {
      _DAT_00000f9c = _DAT_00000808;
      _DAT_00000fa0 = _DAT_0000080c;
      _DAT_00000fa4 = _DAT_00000810;
      _DAT_00000fa8 = _DAT_00000814;
      _DAT_00000fac = _DAT_00000818;
    }
    else {
      _DAT_00000f70 = _DAT_000007dc;
      _DAT_00000f74 = _DAT_000007e0;
      _DAT_00000f78 = _DAT_000007e4;
      _DAT_00000f7c = _DAT_000007e8;
      _DAT_00000f80 = _DAT_000007ec;
    }
    DAT_00000514 = *(undefined1 *)(param_1 + 4);
    DAT_00000515 = *(byte *)(param_1 + 5);
    DAT_00057996 = (&DAT_0005711e)[DAT_00000515];
    DAT_00058508 = 0x12780562;
    FUN_001157b8(param_1 + 8,&DAT_00058500,&DAT_00058508);
    if (*(char *)(param_1 + 0x14) == 'K') {
      _DAT_000004e0 = DAT_00058dc8;
    }
    else {
      _DAT_000004e0 = _DAT_0000081c;
      _DAT_00000fb0 = _DAT_0000081c;
    }
    _SUB_00000510 = 0xf3c;
    DAT_00000508 = 0;
    if (*(char *)(param_1 + 0x14) == 'H') {
      DAT_00000517 = 1;
      _DAT_000004ec = "d";
    }
    else if (*(char *)(param_1 + 0x14) == 'K') {
      DAT_00000517 = 8;
      _DAT_000004ec = &DAT_00057920;
    }
    else {
      _DAT_000004ec = "tcgetattr";
      DAT_00000517 = 0;
    }
    (*(code *)0)(0x30);
    _DAT_00000110 = 0;
    DAT_00000509 = 7;
    _DAT_00000f3c = 0;
    if (*(char *)(param_1 + 0x14) == 'K') {
      DAT_00058d54 = 0;
    }
    (*(code *)0x5f726576)(param_1);
    uVar1 = 1;
  }
  return uVar1;
}
