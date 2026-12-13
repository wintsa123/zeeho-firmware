// 功能：构造 QCollatorSortKey 对象。
// 名称：QCollatorSortKey
// 地址：0x414e5664
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollatorSortKey::QCollatorSortKey(QCollatorSortKeyPrivate*) */

QCollatorSortKey * __thiscall
QCollatorSortKey::QCollatorSortKey(QCollatorSortKey *this,QCollatorSortKeyPrivate *param_1)

{
  *(QCollatorSortKeyPrivate **)this = param_1;
  if (param_1 != (QCollatorSortKeyPrivate *)0x0) {
    FUN_414d7b82(param_1);
  }
  return this;
}
