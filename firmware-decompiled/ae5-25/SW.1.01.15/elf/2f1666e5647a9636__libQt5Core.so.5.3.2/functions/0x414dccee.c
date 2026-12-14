// 功能：实现 hasNextResult：检查条件或比较数据并返回判断结果；调用 QtPrivate::ResultStoreBase::hasNextResult、begin、end，返回处理结果。
// 名称：hasNextResult
// 地址：0x414dccee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultStoreBase::hasNextResult() const */

void QtPrivate::ResultStoreBase::hasNextResult(void)

{
  ResultIteratorBase aRStack_20 [8];
  ResultIteratorBase aRStack_18 [12];

  begin();
  end();
  ResultIteratorBase::operator!=(aRStack_20,aRStack_18);
  return;
}
