// 功能：功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。
// 名称：originCorner
// 地址：0x4187ac90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::originCorner() const */

uint __thiscall QGridLayout::originCorner(QGridLayout *this)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(*(int *)(this + 4) + 0xc4);
  uVar2 = bVar1 & 2;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if ((bVar1 & 2) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 3;
    }
  }
  return uVar2;
}
