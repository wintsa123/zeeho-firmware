// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0xd0ee6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<ClipQGraphicsTextItem> >::append(QSharedPointer<ClipQGraphicsTextItem>
   const&) */

void __thiscall
QList<QSharedPointer<ClipQGraphicsTextItem>>::append
          (QList<QSharedPointer<ClipQGraphicsTextItem>> *this,QSharedPointer *param_1)

{
  undefined4 *puVar1;
  QSharedPointer<ClipQGraphicsTextItem> *this_00;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
    this_00 = operator_new(8);
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    this_00 = operator_new(8);
  }
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(this_00,param_1);
  *puVar1 = this_00;
  return;
}
