// 功能：发出 QGraphicsTextItem 的 linkHovered 信号。
// 名称：linkHovered
// 地址：0x4195446c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::linkHovered(QString const&) */

void __thiscall QGraphicsTextItem::linkHovered(QGraphicsTextItem *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
