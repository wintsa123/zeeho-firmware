// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x114608
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<OperatorWidget> >::append(QSharedPointer<OperatorWidget> const&) */

void __thiscall
QList<QSharedPointer<OperatorWidget>>::append
          (QList<QSharedPointer<OperatorWidget>> *this,QSharedPointer *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_00114188(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_00114188(uVar1,param_1);
  }
  return;
}
