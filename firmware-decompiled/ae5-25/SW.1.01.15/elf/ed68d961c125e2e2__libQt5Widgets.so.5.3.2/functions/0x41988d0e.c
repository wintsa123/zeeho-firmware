// 功能：功能未能确认；可见对 QColor::rgba 的调用。
// 名称：pixel
// 地址：0x41988d0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColormap::pixel(QColor const&) const */

uint QColormap::pixel(QColor *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = QColor::rgba();
  if (*(int *)(*(int *)param_1 + 4) == 0) {
    iVar3 = *(int *)(*(int *)param_1 + 8);
    if ((iVar3 == 0x18) || (iVar3 == 0x20)) {
      uVar2 = uVar1 | 0xff000000;
    }
    else {
      uVar2 = 0;
      if (iVar3 == 0x10) {
        uVar2 = uVar1 >> 5 & 0x7e0 | uVar1 >> 8 & 0xf800 | (uVar1 & 0xff) >> 3;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
