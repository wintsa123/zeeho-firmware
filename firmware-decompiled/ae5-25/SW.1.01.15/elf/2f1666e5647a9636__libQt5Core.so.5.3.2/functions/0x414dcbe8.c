// 功能：构造 ResultIteratorBase 对象。
// 名称：ResultIteratorBase
// 地址：0x414dcbe8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultIteratorBase::ResultIteratorBase(QMap<int,
   QtPrivate::ResultItem>::const_iterator, int) */

void __thiscall
QtPrivate::ResultIteratorBase::ResultIteratorBase
          (ResultIteratorBase *this,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)this = param_2;
  *(undefined4 *)(this + 4) = param_3;
  return;
}
