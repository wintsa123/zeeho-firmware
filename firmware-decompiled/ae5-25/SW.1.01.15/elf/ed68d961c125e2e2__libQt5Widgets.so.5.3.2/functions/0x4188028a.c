// 功能：QWidget：检查是否具有 HeightForWidth。
// 名称：hasHeightForWidth
// 地址：0x4188028a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::hasHeightForWidth() const */

uint __thiscall QWidget::hasHeightForWidth(QWidget *this)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x50);
  if (iVar1 == 0) {
    return (*(byte *)(*(int *)(this + 4) + 0xd7) & 0x3f) >> 5;
  }
                    /* WARNING: Could not recover jumptable at 0x41880296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x24))(iVar1 + 8);
  return uVar2;
}
