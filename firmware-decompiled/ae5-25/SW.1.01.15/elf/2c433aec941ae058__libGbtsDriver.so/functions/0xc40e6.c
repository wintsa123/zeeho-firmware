// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000c40e6
// 地址：0xc40e6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000c40e6(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  uVar1 = FUN_0002a5da(param_2 + 0x40,*(undefined1 *)(param_2 + 0x46),&uStack_10);
  if ((uVar1 < DAT_20250c00) && (uVar1 < 0x80)) {
    if ((*(uint *)(&DAT_20250c00 + (uVar1 >> 5) * 4) & 1 << (uVar1 & 0x1f)) != 0) {
      if ((*(uint *)((uVar1 >> 5) * 4 + 0xd57bc00) >> (uVar1 & 0x1f) & 1) == 1) {
        if (*(char *)(param_1 + 0x10) == '\x15') {
          _DAT_00318b68 = _DAT_00318b68 | 0x40;
        }
        else {
          _DAT_00318b68 = _DAT_00318b68 | 0x400000;
        }
      }
      else if (*(char *)(param_1 + 0x10) == '\x15') {
        _DAT_00318b68 = _DAT_00318b68 & 0xffffffbf;
      }
      else {
        _DAT_00318b68 = _DAT_00318b68 & 0xffbfffff;
      }
      puVar2 = (undefined4 *)func_0x0002a454();
      _DAT_00318bb0 = *puVar2;
      _DAT_00318bb4 = (uint)*(ushort *)(puVar2 + 1);
    }
  }
  _DAT_00318b6c = _DAT_00318b6c | 0x100000;
  return;
}
