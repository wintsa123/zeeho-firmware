// 功能：实现 postExternalEvent：设置、写入或发送数据；调用 QStateMachinePrivate::postExternalEvent、FUN_414de02c、FUN_415c79ae、FUN_415c12e4，返回处理结果。
// 名称：postExternalEvent
// 地址：0x415c294e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::postExternalEvent(QEvent*) */

void __thiscall QStateMachinePrivate::postExternalEvent(QStateMachinePrivate *this,QEvent *param_1)

{
  QEvent *local_1c [2];
  undefined1 auStack_14 [8];

  local_1c[0] = param_1;
  FUN_414de02c(auStack_14,this + 0x88);
  FUN_415c79ae(this + 0x80,local_1c);
  FUN_415c12e4(auStack_14);
  return;
}
