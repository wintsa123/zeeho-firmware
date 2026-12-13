// 功能：功能未能确认；写入全局状态 0x20007f88、0x20007f8c；可见语句 FUN_08049092(uVar2)。
// 名称：FUN_0803aaa0
// 地址：0x803aaa0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803aaa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08021584();
  if (((iVar1 == 9) && (DAT_20007f8c == '\0')) &&
     (_DAT_20007f88 = _DAT_20007f88 + 1, 0x17b < _DAT_20007f88)) {
    _DAT_20007f88 = 0;
    DAT_20007f8c = '\x01';
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    FUN_08049054(*(undefined4 *)(param_1 + 0x18));
    FUN_08049092(uVar2);
  }
  return;
}
