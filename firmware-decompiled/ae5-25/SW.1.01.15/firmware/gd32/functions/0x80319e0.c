// 功能：功能未能确认；写入全局状态 0x20006fe0、0x20006e38；检查 DAT_20006fe0 == '\0'。
// 名称：FUN_080319e0
// 地址：0x80319e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080319e0(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;

  if (DAT_20006fe0 == '\0') {
    DAT_20006fe0 = '\x01';
    _DAT_20006e38 = _DAT_20000240;
  }
  else if (9 < (uint)(_DAT_20000240 - _DAT_20006e38)) {
    _DAT_20006e38 = _DAT_20000240;
    iVar3 = _DAT_20000254 - _DAT_20006e0c;
    _DAT_20006e0c = _DAT_20000254;
    FUN_080319a4(iVar3);
    FUN_080319c0(iVar3);
  }
  puVar1 = (undefined1 *)FUN_080318a8();
  puVar2 = _DAT_20007b20;
  if (_DAT_20007b20 != puVar1) {
    puVar2 = &DAT_20007adc;
  }
  if (_DAT_20007b20 != puVar1) {
    *(undefined1 **)(puVar2 + 0x44) = puVar1;
  }
  puVar1 = (undefined1 *)FUN_080318d0();
  puVar2 = _DAT_20007b2c;
  if (_DAT_20007b2c != puVar1) {
    puVar2 = &DAT_20007adc;
  }
  if (_DAT_20007b2c != puVar1) {
    *(undefined1 **)(puVar2 + 0x50) = puVar1;
  }
  return;
}
