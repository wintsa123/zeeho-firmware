// 功能：功能未能确认；可见对 QPixmap::QPixmap 的调用。
// 名称：texture
// 地址：0x41b5e4a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::texture() const */

void QBrush::texture(void)

{
  QPixmap *in_r0;
  QPixmap *pQVar1;
  int *in_r1;

  if (*(int *)(*in_r1 + 4) == 0x18) {
    pQVar1 = (QPixmap *)FUN_41b5fa48(*in_r1);
    QPixmap::QPixmap(in_r0,pQVar1);
  }
  else {
    QPixmap::QPixmap(in_r0);
  }
  return;
}
