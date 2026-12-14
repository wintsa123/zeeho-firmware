// 功能：实现 elidedText：处理相关业务逻辑；调用 QAbstractItemDelegate::elidedText、QFontMetrics::elidedText，返回处理结果。
// 名称：elidedText
// 地址：0x41943a94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemDelegate::elidedText(QFontMetrics const&, int, Qt::TextElideMode, QString const&) */

QAbstractItemDelegate * __thiscall
QAbstractItemDelegate::elidedText
          (QAbstractItemDelegate *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  QFontMetrics::elidedText(this,param_1,param_5,param_4,param_2,0,param_2);
  return this;
}
