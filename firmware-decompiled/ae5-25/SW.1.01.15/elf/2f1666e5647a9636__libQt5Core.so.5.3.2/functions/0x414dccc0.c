// 功能：将调用转交给 ResultIteratorBase::ResultIteratorBase，不传入参数。
// 名称：begin
// 地址：0x414dccc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultStoreBase::begin() const */

void QtPrivate::ResultStoreBase::begin(void)

{
  ResultIteratorBase::ResultIteratorBase();
  return;
}
