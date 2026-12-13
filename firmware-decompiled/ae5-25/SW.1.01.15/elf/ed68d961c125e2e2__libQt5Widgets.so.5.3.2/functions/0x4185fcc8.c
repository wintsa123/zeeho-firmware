// 功能：通过过程链接表转发对 QWidgetPrivate::paintSiblingsRecursive 的调用。
// 名称：paintSiblingsRecursive
// 地址：0x4185fcc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QWidgetPrivate::paintSiblingsRecursive
          (QWidgetPrivate *this,QPaintDevice *param_1,QList *param_2,int param_3,QRegion *param_4,
          QPoint *param_5,int param_6,QPainter *param_7,QWidgetBackingStore *param_8)

{
  paintSiblingsRecursive(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
