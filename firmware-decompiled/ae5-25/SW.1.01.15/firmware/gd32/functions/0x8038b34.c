// 功能：功能未能确认；写入全局状态 0x200003d2、0x200003c4；检查 DAT_200003c0 != '\x01'。
// 名称：FUN_08038b34
// 地址：0x8038b34
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08038b34(void)

{
  bool bVar1;
  short sVar2;

  if (DAT_200003c0 != '\x01') {
    return;
  }
  if (_DAT_200003d2 != 0) {
    sVar2 = _DAT_200003d2 + -1;
    bVar1 = _DAT_200003d2 == 1;
    _DAT_200003d2 = sVar2;
    if (bVar1) {
      FUN_08038af4(DAT_200003c8,2);
    }
  }
  if (_DAT_200003c4 != 0) {
    _DAT_200003c4 = _DAT_200003c4 + -1;
    if (_DAT_200003c4 == 0) {
      FUN_08038af4(DAT_200003c8,2);
      DAT_200003c0 = '\0';
      DAT_20007990 = 0;
      FUN_0802af38(0x1040a00);
    }
  }
  if (_DAT_200003dc != 0) {
    sVar2 = _DAT_200003dc + -1;
    bVar1 = _DAT_200003dc == 1;
    _DAT_200003dc = sVar2;
    if (bVar1) {
      FUN_08038af4(DAT_200003c8,7);
      DAT_200003d9 = 0;
      DAT_200003da = 0;
    }
  }
  return;
}
