// 功能：构造 QStringMatcher 对象。
// 名称：QStringMatcher
// 地址：0x4151085e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringMatcher::QStringMatcher(QStringMatcher const&) */

QStringMatcher * __thiscall
QStringMatcher::QStringMatcher(QStringMatcher *this,QStringMatcher *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined1 **)(this + 4) = QArrayData::shared_null;
  operator=(this,param_1);
  return this;
}
