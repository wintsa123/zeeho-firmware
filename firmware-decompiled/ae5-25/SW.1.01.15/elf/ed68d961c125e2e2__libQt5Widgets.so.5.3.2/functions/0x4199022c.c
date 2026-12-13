// 功能：析构 QPixmapConvolutionFilter 对象。
// 名称：~QPixmapConvolutionFilter
// 地址：0x4199022c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapConvolutionFilter::~QPixmapConvolutionFilter() */

QPixmapConvolutionFilter * __thiscall
QPixmapConvolutionFilter::~QPixmapConvolutionFilter(QPixmapConvolutionFilter *this)

{
  *(undefined ***)this = &PTR_metaObject_41a34098;
  QPixmapFilter::~QPixmapFilter((QPixmapFilter *)this);
  return this;
}
