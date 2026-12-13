// 功能：构造 QStringMatcher 对象。
// 名称：QStringMatcher
// 地址：0x4150ce74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringMatcher::QStringMatcher(QChar const*, int, Qt::CaseSensitivity) */

QStringMatcher * __thiscall
QStringMatcher::QStringMatcher
          (QStringMatcher *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0x10c) = param_1;
  *(undefined4 *)(this + 0x110) = param_2;
  *(undefined1 **)(this + 4) = QArrayData::shared_null;
  *(undefined4 *)(this + 8) = param_4;
  FUN_4150c40a(param_1,param_2,this + 0xc,param_4,param_4);
  return this;
}
