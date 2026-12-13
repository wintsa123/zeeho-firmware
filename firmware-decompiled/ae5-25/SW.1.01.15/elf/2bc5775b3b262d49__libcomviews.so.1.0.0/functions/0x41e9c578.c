// 功能：析构 ComVolumeWidget 对象。
// 名称：~ComVolumeWidget
// 地址：0x41e9c578
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeWidget::~ComVolumeWidget() */

ComVolumeWidget * __thiscall ComVolumeWidget::~ComVolumeWidget(ComVolumeWidget *this)

{
  ~ComVolumeWidget(this);
  operator_delete(this,0x30);
  return this;
}
