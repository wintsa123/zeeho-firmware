// 功能：析构 QFileIconProvider 对象。
// 名称：~QFileIconProvider
// 地址：0x41951964
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileIconProvider::~QFileIconProvider() */

QFileIconProvider * __thiscall QFileIconProvider::~QFileIconProvider(QFileIconProvider *this)

{
  ~QFileIconProvider(this);
  operator_delete(this);
  return this;
}
