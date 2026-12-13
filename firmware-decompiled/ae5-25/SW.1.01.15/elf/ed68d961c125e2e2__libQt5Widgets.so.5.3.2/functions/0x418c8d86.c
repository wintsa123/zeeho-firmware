// 功能：QCheckBox：检查 StateSet。
// 名称：checkStateSet
// 地址：0x418c8d86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::checkStateSet() */

void __thiscall QCheckBox::checkStateSet(QCheckBox *this)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(byte *)(iVar2 + 0x134) = *(byte *)(iVar2 + 0x134) & 0xfd;
  uVar1 = checkState(this);
  if ((*(byte *)(iVar2 + 0x134) & 0x1f) >> 3 == uVar1) {
    return;
  }
  *(byte *)(iVar2 + 0x134) = *(byte *)(iVar2 + 0x134) & 0xe7 | (byte)((uVar1 & 3) << 3);
  stateChanged(this,uVar1);
  return;
}
