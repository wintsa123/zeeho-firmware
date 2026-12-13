// 功能：构造 QEventLoopLocker 对象。
// 名称：QEventLoopLocker
// 地址：0x41599174
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoopLocker::QEventLoopLocker() */

QEventLoopLocker * __thiscall QEventLoopLocker::QEventLoopLocker(QEventLoopLocker *this)

{
  undefined4 *puVar1;
  QCoreApplicationPrivate *this_00;

  this_00 = *(QCoreApplicationPrivate **)(QCoreApplication::self + 4);
  puVar1 = operator_new(8);
  *puVar1 = this_00;
  puVar1[1] = 2;
  QCoreApplicationPrivate::ref(this_00);
  *(undefined4 **)this = puVar1;
  return this;
}
