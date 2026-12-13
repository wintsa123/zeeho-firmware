// 功能：功能未能确认；可见将 0 写入 _DAT_20007f30 的操作。
// 名称：FUN_080399c4
// 地址：0x80399c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080399c4(void)

{
  int iVar1;

  iVar1 = FUN_08028764();
  if (((iVar1 == 1) && (DAT_20007b40 == '\x02')) && (DAT_20007dd0 == '\0')) {
    _DAT_20007f30 = _DAT_20007f30 + 1;
    if (200 < _DAT_20007f30) {
      _DAT_20007f30 = 0;
      FUN_0802af30(0x27);
    }
  }
  else {
    _DAT_20007f30 = 0;
  }
  return;
}
