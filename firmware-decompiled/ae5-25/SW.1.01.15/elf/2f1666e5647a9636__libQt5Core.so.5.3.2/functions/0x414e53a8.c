// 功能：构造 QByteArrayMatcher 对象。
// 名称：QByteArrayMatcher
// 地址：0x414e53a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArrayMatcher::QByteArrayMatcher(char const*, int) */

QByteArrayMatcher * __thiscall
QByteArrayMatcher::QByteArrayMatcher(QByteArrayMatcher *this,char *param_1,int param_2)

{
  *(undefined4 *)this = 0;
  *(char **)(this + 0x108) = param_1;
  *(int *)(this + 0x10c) = param_2;
  *(undefined1 **)(this + 4) = QArrayData::shared_null;
  FUN_414e52d8(param_1,param_2,this + 8);
  return this;
}
