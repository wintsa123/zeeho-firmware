// 功能：析构 SetupViewImpl 对象。
// 名称：~SetupViewImpl
// 地址：0x6a1e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupViewImpl::~SetupViewImpl() */

SetupViewImpl * __thiscall SetupViewImpl::~SetupViewImpl(SetupViewImpl *this)

{
  ~SetupViewImpl(this);
  operator_delete(this,0x20);
  return this;
}
