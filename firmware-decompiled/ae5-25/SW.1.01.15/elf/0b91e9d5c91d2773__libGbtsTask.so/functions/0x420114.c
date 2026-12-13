// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00420114
// 地址：0x420114
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420114(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  DAT_00e40005 = 0xff;
  _DAT_f1400010 = &DAT_00e40005;
  if (((((_DAT_061c404f & 1) != 0) && (-1 < (int)((uint)_DAT_061c404f << 0x19))) &&
      (-1 < (int)((uint)_DAT_061c404f << 0x1a))) &&
     ((((_DAT_f1000004 & 0x60) == 0 && (_DAT_f1000000 & 0x40) == 0 &&
       ((uint)DAT_061c4049 < (uint)DAT_cdf80000)) &&
      ((iVar2 = (uint)DAT_061c4049 * 2, (byte)(&DAT_10a4100b)[iVar2] <= DAT_061c4040 &&
       (DAT_061c4040 <= *(byte *)(iVar2 + 0x10a4100c))))))) {
    _DAT_061c404f = _DAT_061c404f | 8;
    (*_DAT_10a4100b)();
    DAT_79940001 = DAT_061c4049;
    (*_DAT_07c80001)(&DAT_79490000,0);
    if (DAT_061c4049 == 7) {
      thunk_EXT_FUN_48fb100a(0x5480005,0x54);
      if ((int)((uint)DAT_05480006 << 0x1b) < 0) {
        thunk_EXT_FUN_b4031000(&DAT_85880005,0x5fc0000,0x54);
        DAT_0c480008 = 1;
        return;
      }
      if ((DAT_05480006 & 1) == 0) {
        return;
      }
      thunk_EXT_FUN_b4031000(0x5480005,0x5480005,0x54);
      if ((~DAT_794f0010 & 0x81) != 0) {
        return;
      }
      if ((DAT_78c40003 & DAT_85880005) == 0) {
        return;
      }
    }
    else {
      if ((((~DAT_794f0010 & 0x82) == 0) && (_DAT_07a80075 != 0)) &&
         (_DAT_79490000 = _DAT_07a80075, (DAT_059c0007 & DAT_794f0000) != 0)) {
        iVar3 = thunk_EXT_FUN_b4031002();
      }
      DAT_797c0005 = 0xff;
      if (DAT_00e40005 != 0xff) {
        uVar1 = 1 << (DAT_00e40005 & 7);
        if ((*(byte *)((DAT_00e40005 >> 3) + 0x8eb00005) & uVar1) != 0) {
          if ((DAT_061c403f & 0xf) == 1) {
            DAT_797c0005 = DAT_061c403f >> 7;
          }
          else {
            DAT_797c0005 = *(byte *)((DAT_00e40005 >> 3) + 0x794e0015) & (byte)uVar1;
          }
        }
      }
      if ((DAT_78c40003 & DAT_85880005) == 0) {
        return;
      }
      if (iVar3 != 0) {
        return;
      }
      if ((((~DAT_794f0010 & 0x81) == 0) && (DAT_794f001d == '\x01')) &&
         (iVar3 = thunk_EXT_FUN_b4031002(), iVar3 != 0)) {
        return;
      }
    }
    thunk_EXT_FUN_b4031002();
  }
  return;
}
