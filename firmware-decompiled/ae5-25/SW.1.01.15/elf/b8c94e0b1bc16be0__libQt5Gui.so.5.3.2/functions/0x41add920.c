// 功能：功能未能确认；可见对 createSystemCursor 的调用。
// 名称：set
// 地址：0x41add920
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformCursorImage::set(Qt::CursorShape) */

void __thiscall QPlatformCursorImage::set(QPlatformCursorImage *this,uint param_2)

{
  undefined4 uVar1;
  QImage *pQVar2;

  if (param_2 < 0x16) {
    if ((&DAT_41bfa824)[param_2] == (QImage *)0x0) {
      createSystemCursor(param_2);
    }
    pQVar2 = (&DAT_41bfa824)[param_2];
    if (pQVar2 != (QImage *)0x0) goto LAB_41add95c;
  }
  if (DAT_41bfa824 == (QImage *)0x0) {
    createSystemCursor(0);
  }
  pQVar2 = DAT_41bfa824;
LAB_41add95c:
  QImage::operator=((QImage *)this,pQVar2);
  uVar1 = *(undefined4 *)(pQVar2 + 0x14);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(pQVar2 + 0x10);
  *(undefined4 *)(this + 0x14) = uVar1;
  return;
}
