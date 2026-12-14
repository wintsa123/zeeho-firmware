// 功能：核对当前产测请求为 0x59 后进入 0x8036e1e，回复版本缓存。
// 名称：FUN_08036e14
// 地址：0x8036e14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036e14(void)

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

  if (_DAT_200078f0 == 0x59) {
    uStack_2c = 0xd9;
    uStack_2b = 0;
    uStack_2a = _DAT_20007e04;
    uStack_26 = _DAT_20007e08;
    uStack_22 = _DAT_20007e0c;
    uStack_1e = _DAT_20007e10;
    uStack_1a = _DAT_20007e14;
    uStack_16 = _DAT_20007e18;
    uStack_12 = _DAT_20007e1c;
    uStack_e = _DAT_20007e20;
    FUN_08036ae4(&uStack_2c,0x22);
    FUN_08036d30();
    return;
  }
  return;
}
