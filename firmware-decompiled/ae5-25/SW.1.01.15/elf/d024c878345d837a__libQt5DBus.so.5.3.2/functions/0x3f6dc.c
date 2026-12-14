// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusMessage::type、QDBusMessage::signature、QString::indexOf、FUN_00022f08、QString::fromLatin1_helper，使用字符串 "Unexpected reply signature: got "%1", expecte…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003f6dc
// 地址：0x3f6dc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003f6dc(int param_1)

{
  int iVar1;
  QDBusMessage *this;
  QString *local_38;
  undefined1 auStack_34 [4];
  QString aQStack_30 [4];
  QDBusMessage aQStack_2c [4];
  undefined1 *local_28;
  int iStack_24;

  this = (QDBusMessage *)(param_1 + 0x28);
  iVar1 = QDBusMessage::type(this);
  if (((iVar1 != 0) && (iVar1 = QDBusMessage::type(this), iVar1 != 3)) &&
     (*(undefined4 **)(param_1 + 0x30) != &QArrayData::shared_null)) {
    QDBusMessage::signature();
    iVar1 = QString::indexOf((QString *)&local_28,param_1 + 0x30,0,1);
    FUN_00022f08((QString *)&local_28);
    if (iVar1 != 0) {
      local_38 = (QString *)
                 QString::fromLatin1_helper
                           ("Unexpected reply signature: got \"%1\", expected \"%2\"",0x33);
      QDBusMessage::signature();
      local_28 = auStack_34;
      iStack_24 = param_1 + 0x30;
      QString::multiArg((int)aQStack_30,&local_38);
      QDBusError::errorString((QDBusError *)&local_28,0x12);
      QDBusMessage::createError(aQStack_2c,(QString *)&local_28,aQStack_30);
      FUN_00022f08((QString *)&local_28);
      QDBusMessage::operator=(this,aQStack_2c);
      QDBusMessage::~QDBusMessage(aQStack_2c);
      FUN_00022f08(aQStack_30);
      FUN_00022f08(auStack_34);
      FUN_00022f08(&local_38);
    }
  }
  return;
}
