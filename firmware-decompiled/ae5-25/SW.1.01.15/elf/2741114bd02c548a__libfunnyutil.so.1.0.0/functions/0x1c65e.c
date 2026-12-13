// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x1c65e
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QMap<QFunnyPlayerSession::MessageId, QVariant>
   >::append(QMap<QFunnyPlayerSession::MessageId, QVariant> const&) */

void __thiscall
QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::append
          (QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> *this,QMap *param_1)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::append();
    FUN_0001be02(uVar1,param_1);
  }
  else {
    uVar1 = detach_helper_grow(this,0x7fffffff,1);
    FUN_0001be02(uVar1,param_1);
  }
  return;
}
