// 功能：QStateMachinePrivate：检查是否具有 Restorable。
// 名称：hasRestorable
// 地址：0x415c2b1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::hasRestorable(QAbstractState*, QObject*, QByteArray const&) const */

undefined4 __thiscall
QStateMachinePrivate::hasRestorable
          (QStateMachinePrivate *this,QAbstractState *param_1,QObject *param_2,QByteArray *param_3)

{
  undefined4 uVar1;
  QAbstractState *local_34 [2];
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [16];

  local_34[0] = param_1;
  FUN_415c5f26(auStack_2c,param_2);
  FUN_415c617a(auStack_24,auStack_2c,param_3);
  FUN_414d5726(auStack_2c);
  FUN_415c6bf0(auStack_2c,this + 0x68,local_34);
  uVar1 = FUN_415c7f2c(auStack_2c,auStack_24);
  FUN_415c642c(auStack_2c);
  FUN_415c6614(auStack_24);
  return uVar1;
}
