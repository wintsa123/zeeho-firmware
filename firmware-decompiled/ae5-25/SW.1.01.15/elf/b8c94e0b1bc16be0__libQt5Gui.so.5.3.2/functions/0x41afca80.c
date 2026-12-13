// 功能：功能未能确认；可见对 QPixmap::width、QPixmap::height 的调用。
// 名称：insert
// 地址：0x41afca80
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::insert(QPixmap const&) */

QPixmap * QPixmapCache::insert(QPixmap *param_1)

{
  undefined4 uVar1;
  QPixmap *in_r1;

  uVar1 = FUN_41afc648();
  QPixmap::width(in_r1);
  QPixmap::height(in_r1);
  QPixmap::depth(in_r1);
  FUN_41afca2a(param_1,uVar1);
  return param_1;
}
