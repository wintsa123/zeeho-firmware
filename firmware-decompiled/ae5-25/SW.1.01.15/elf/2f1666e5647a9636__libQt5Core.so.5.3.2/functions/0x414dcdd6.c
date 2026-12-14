// 功能：实现 contains：处理相关业务逻辑；调用 QtPrivate::ResultStoreBase::contains、resultAt、end，返回处理结果。
// 名称：contains
// 地址：0x414dcdd6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultStoreBase::contains(int) const */

void QtPrivate::ResultStoreBase::contains(int param_1)

{
  ResultIteratorBase aRStack_20 [8];
  ResultIteratorBase aRStack_18 [12];

  resultAt((int)aRStack_20);
  end();
  ResultIteratorBase::operator!=(aRStack_20,aRStack_18);
  return;
}
