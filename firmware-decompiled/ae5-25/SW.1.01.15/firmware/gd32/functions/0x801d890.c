// 功能：功能未能确认；引用 0x20001684、0x20001680；检查 _DAT_20001554 <= _DAT_2000167c。
// 名称：FUN_0801d890
// 地址：0x801d890
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d890(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  iVar2 = _DAT_20001684;
  iVar1 = _DAT_20001680;
  if (_DAT_20001554 <= _DAT_2000167c) {
    return;
  }
  uVar3 = (_DAT_20001554 - 1) - _DAT_2000167c;
  uVar4 = 0;
  do {
    *(undefined1 *)(iVar2 + (uVar4 & 0xff)) = 0;
    *(undefined1 *)(iVar1 + (uVar4 & 0xff)) = 0;
    bVar5 = uVar4 != uVar3 >> 3;
    uVar4 = uVar4 + 1;
  } while (bVar5);
  return;
}
