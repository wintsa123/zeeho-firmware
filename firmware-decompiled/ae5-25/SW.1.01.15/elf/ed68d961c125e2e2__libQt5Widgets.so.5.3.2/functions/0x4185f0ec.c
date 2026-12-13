// 功能：通过过程链接表转发对 QPixmapCache::insert 的调用。
// 名称：insert
// 地址：0x4185f0ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPixmapCache::insert(QString *param_1,QPixmap *param_2)

{
  insert(param_1,param_2);
  return;
}
