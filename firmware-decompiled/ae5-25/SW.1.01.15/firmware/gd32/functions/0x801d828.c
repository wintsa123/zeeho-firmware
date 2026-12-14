// 功能：遍历 0x20001688 指向的 RS485 表，返回各 8 字节记录偏移 1 的最大编号，空表返回零。
// 名称：FUN_0801d828
// 地址：0x801d828
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0801d828(void)

{
  byte bVar1;
  uint uVar2;

  if (_DAT_20001558 <= _DAT_20001688) {
    return 0;
  }
  bVar1 = 0;
  uVar2 = _DAT_20001688;
  do {
    if (bVar1 < *(byte *)(uVar2 + 1)) {
      bVar1 = *(byte *)(uVar2 + 1);
    }
    uVar2 = uVar2 + 8;
  } while (uVar2 < _DAT_20001558);
  return bVar1;
}
