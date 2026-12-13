// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x93188
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<_FilterInfo> >::append(QSharedPointer<_FilterInfo> const&) */

void __thiscall
QList<QSharedPointer<_FilterInfo>>::append
          (QList<QSharedPointer<_FilterInfo>> *this,QSharedPointer *param_1)

{
  undefined4 *puVar1;
  QSharedPointer<_FilterInfo> *this_00;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
    this_00 = operator_new(8);
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    this_00 = operator_new(8);
  }
  QSharedPointer<_FilterInfo>::QSharedPointer(this_00,param_1);
  *puVar1 = this_00;
  return;
}
