// 功能：析构 ClusterWidget 对象。
// 名称：~ClusterWidget
// 地址：0x4a520
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ClusterWidget::~ClusterWidget() */

ClusterWidget * __thiscall ClusterWidget::~ClusterWidget(ClusterWidget *this)

{
  ~ClusterWidget(this);
  operator_delete(this);
  return this;
}
