// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010ebf6
// 地址：0x10ebf6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010ebf6(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  DAT_00057949 = 0xff;
  _DAT_403ff150 = 0xe4;
  if (((((_DAT_0000062c & 1) != 0) && (-1 < (int)((uint)_DAT_0000062c << 0x19))) &&
      (-1 < (int)((uint)_DAT_0000062c << 0x1a))) &&
     ((((_DAT_403ff104 & 0x60) == 0 && (_DAT_403ff100 & 0x40) == 0 &&
       ((uint)DAT_00000626 < (uint)DAT_0000012c)) &&
      ((iVar2 = (uint)DAT_00000626 * 2, *(byte *)(iVar2 + 0x100bcdf8) <= DAT_0000061d &&
       (DAT_0000061d <= *(byte *)(iVar2 + 0x100bcdf9))))))) {
    _DAT_0000062c = _DAT_0000062c | 8;
    FUN_00020770();
    DAT_00057994 = DAT_00000626;
    (*(code *)0x121078)(0x59c,0);
    if (DAT_00000626 == 7) {
      thunk_EXT_FUN_100b854a(&DAT_00058588,0x54);
      if ((int)((uint)DAT_00000549 << 0x1b) < 0) {
        thunk_EXT_FUN_10000d68(&DAT_00058588,0x548,0x54);
        DAT_00000604 = 1;
        return;
      }
      if ((DAT_00000549 & 1) == 0) {
        return;
      }
      thunk_EXT_FUN_10000d68(&DAT_00058588,0x548,0x54);
      if ((~DAT_000007d8 & 0x81) != 0) {
        return;
      }
      if ((DAT_0005794e & 0xce) == 0) {
        return;
      }
    }
    else {
      if ((((~DAT_000007d8 & 0x82) == 0) && (_DAT_0000081c != 0)) &&
         (_DAT_0000059c = _DAT_0000081c, (DAT_0005794f & 0xce) != 0)) {
        iVar3 = thunk_EXT_FUN_10032ebe();
      }
      DAT_0005797c = 0xff;
      if (DAT_00057949 != 0xff) {
        uVar1 = 1 << (DAT_00057949 & 7);
        if ((*(byte *)((int)&DAT_00058eb0 + (uint)(DAT_00057949 >> 3)) & uVar1) != 0) {
          if ((SUB_0000061c & 0xf) == 1) {
            DAT_0005797c = SUB_0000061c >> 7;
          }
          else {
            DAT_0005797c = *(byte *)((int)&DAT_00058ec0 + (uint)(DAT_00057949 >> 3)) & (byte)uVar1;
          }
        }
      }
      if ((DAT_0005794e & 0xce) == 0) {
        return;
      }
      if (iVar3 != 0) {
        return;
      }
      if ((((~DAT_000007d8 & 0x81) == 0) && (DAT_000007e5 == '\x01')) &&
         (iVar3 = thunk_EXT_FUN_10032d28(), iVar3 != 0)) {
        return;
      }
    }
    thunk_EXT_FUN_10032b74();
  }
  return;
}
