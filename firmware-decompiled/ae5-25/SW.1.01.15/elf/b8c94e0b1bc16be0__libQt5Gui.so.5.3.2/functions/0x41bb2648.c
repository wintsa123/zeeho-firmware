// 功能：功能未能确认；检查条件 param_2 == 2。
// 名称：stretchFactor
// 地址：0x41bb2648
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::stretchFactor(Qt::Orientation) const */

int __thiscall QGridLayoutItem::stretchFactor(QGridLayoutItem *this,int param_2)

{
  int iVar1;

  if (param_2 == 2) {
    iVar1 = 0x14;
  }
  else {
    iVar1 = 0x10;
  }
  iVar1 = *(int *)(this + iVar1 + 4);
  if (iVar1 < 0) {
    iVar1 = (**(code **)(*(int *)this + 8))();
    if (iVar1 << 0x1e < 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = (iVar1 << 0x1f) >> 0x1f;
    }
  }
  return iVar1;
}
