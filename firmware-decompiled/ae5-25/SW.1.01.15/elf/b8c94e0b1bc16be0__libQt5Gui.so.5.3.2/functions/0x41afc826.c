// 功能：功能未能确认；函数体调用了 FUN_41afc648、FUN_41afc7c8。
// 名称：find
// 地址：0x41afc826
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::find(QString const&, QPixmap*) */

bool QPixmapCache::find(QString *param_1,QPixmap *param_2)

{
  undefined4 uVar1;
  QPixmap *pQVar2;

  uVar1 = FUN_41afc648();
  pQVar2 = (QPixmap *)FUN_41afc7c8(uVar1,param_1);
  if ((pQVar2 != (QPixmap *)0x0) && (param_2 != (QPixmap *)0x0)) {
    QPixmap::operator=(param_2,pQVar2);
  }
  return pQVar2 != (QPixmap *)0x0;
}
