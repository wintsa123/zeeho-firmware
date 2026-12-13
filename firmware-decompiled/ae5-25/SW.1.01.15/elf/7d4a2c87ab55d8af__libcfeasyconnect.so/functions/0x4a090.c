// 功能：析构 ClusterView 对象。
// 名称：~ClusterView
// 地址：0x4a090
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ClusterView::~ClusterView() */

ClusterView * __thiscall ClusterView::~ClusterView(ClusterView *this)

{
  ~ClusterView(this);
  operator_delete(this);
  return this;
}
