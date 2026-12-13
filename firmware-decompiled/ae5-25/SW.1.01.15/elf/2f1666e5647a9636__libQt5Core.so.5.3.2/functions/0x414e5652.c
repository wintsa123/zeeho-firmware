// 功能：构造 QCollatorSortKey 对象。
// 名称：QCollatorSortKey
// 地址：0x414e5652
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollatorSortKey::QCollatorSortKey(QCollatorSortKey const&) */

QCollatorSortKey * __thiscall
QCollatorSortKey::QCollatorSortKey(QCollatorSortKey *this,QCollatorSortKey *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414d7b82();
  }
  return this;
}
