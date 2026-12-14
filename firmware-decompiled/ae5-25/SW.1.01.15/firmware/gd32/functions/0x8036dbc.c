// 功能：核对当前产测请求为 0x58 后进入 0x8036dc6，回复蓝牙版本数据。
// 名称：FUN_08036dbc
// 地址：0x8036dbc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036dbc(void)

{
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined4 uStack_2a;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined4 uStack_1e;
  undefined4 uStack_1a;
  undefined4 uStack_16;
  undefined4 uStack_12;
  undefined4 uStack_e;

  if (_DAT_200078f0 == 0x58) {
    uStack_2c = 0xd8;
    uStack_2b = 0;
    uStack_2a = _DAT_20007de4;
    uStack_26 = _DAT_20007de8;
    uStack_22 = _DAT_20007dec;
    uStack_1e = _DAT_20007df0;
    uStack_1a = _DAT_20007df4;
    uStack_16 = _DAT_20007df8;
    uStack_12 = _DAT_20007dfc;
    uStack_e = _DAT_20007e00;
    FUN_08036ae4(&uStack_2c,0x22);
    FUN_08036d30();
    return;
  }
  return;
}
