// 功能：构造 QPixmapFilter 对象。
// 名称：QPixmapFilter
// 地址：0x41990158
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapFilter::QPixmapFilter(QPixmapFilterPrivate&, QPixmapFilter::FilterType, QObject*) */

QPixmapFilter * __thiscall
QPixmapFilter::QPixmapFilter
          (QPixmapFilter *this,QObjectPrivate *param_1,undefined4 param_3,QObject *param_4)

{
  QObject::QObject((QObject *)this,param_1,param_4);
  *(undefined ***)this = &PTR_metaObject_41a34058;
  *(undefined4 *)(*(int *)(this + 4) + 0x40) = param_3;
  return this;
}
