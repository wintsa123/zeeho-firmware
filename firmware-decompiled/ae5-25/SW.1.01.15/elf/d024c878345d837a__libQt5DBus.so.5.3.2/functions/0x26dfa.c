// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00024ad8、FUN_0002aa80、QString::QString、FUN_0002a9f0、FUN_00022f08，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026dfa
// 地址：0x26dfa
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00026dfa(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char param_5,
                 char param_6,int *param_7)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  QTextStream *pQVar6;
  uint uVar7;
  int iVar8;
  int extraout_r3;
  int *piVar9;
  int local_48;
  QTextStream *local_44;
  int local_40;
  undefined2 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar1 = *(int *)(param_4 + 0xc);
  iVar8 = *(int *)(iVar1 + 0xc);
  piVar2 = (int *)FUN_00024ad8();
  for (piVar9 = (int *)(iVar1 + iVar8); piVar9 != piVar2; piVar9 = piVar9 + 4) {
    iVar1 = FUN_0002aa80(piVar9);
    if (iVar1 != 0) {
      QString::QString((QString *)&local_40,*(int *)(*param_7 + 4) + 1 + *(int *)(*piVar9 + 4),0);
      local_3c = (undefined2 *)(local_40 + *(int *)(local_40 + 0xc));
      FUN_0002a9f0(param_7,&local_3c);
      *local_3c = 0x2f;
      local_3c = local_3c + 1;
      FUN_0002a9f0(piVar9,&local_3c);
      FUN_00026dfa(param_1,param_2,param_3,piVar9,param_5,param_6,(QString *)&local_40);
      FUN_00022f08((QString *)&local_40);
    }
  }
  if (*(int *)(param_4 + 4) == param_3) {
    if (param_6 == '\0') {
      if (param_5 == '\0') {
        uVar7 = 0x200;
      }
      else {
        uVar7 = 0x20;
      }
      uVar7 = uVar7 & *(uint *)(param_4 + 8);
    }
    else {
      uVar7 = *(uint *)(param_4 + 8) & 1;
    }
    if (uVar7 != 0) {
      QString::toLatin1_helper((QString *)&local_48);
      if (*(int *)(local_48 + 4) == 0) {
        QByteArray::operator=((QByteArray *)&local_48,"/");
      }
      FUN_00024b5a();
      if (extraout_r3 != 0) {
        local_3c = (undefined2 *)0x1;
        uStack_38 = 0x299;
        local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
        local_30 =
        "void huntAndEmit(DBusConnection*, DBusMessage*, QObject*, const QDBusConnectionPrivate::ObjectTreeNode&, bool, bool, const QString&)"
        ;
        local_2c = "default";
        QMessageLogger::debug();
        pvVar3 = (void *)QThread::currentThread();
        local_44[0x14] = (QTextStream)0x0;
        puVar4 = (undefined4 *)FUN_000248c4(&local_44,"QThread(ptr=");
        QTextStream::operator<<((QTextStream *)*puVar4,pvVar3);
        FUN_000248b0(puVar4);
        if (pvVar3 != (void *)0x0) {
          QObject::objectName();
          iVar1 = *(int *)(local_40 + 4);
          FUN_00022f08(&local_40);
          if (iVar1 != 0) {
            local_44[0x14] = (QTextStream)0x0;
            uVar5 = FUN_000248c4(&local_44,", name=");
            QObject::objectName();
            FUN_000248ee(uVar5,&local_40);
            FUN_00022f08(&local_40);
          }
        }
        local_44[0x14] = (QTextStream)0x0;
        FUN_0002aac8(&local_44,0x29);
        local_44[0x14] = (QTextStream)0x1;
        QTextStream::operator<<(local_44,' ');
        FUN_0002aabc(&local_40,&local_44);
        puVar4 = (undefined4 *)FUN_000248c4(&local_40,"emitting signal at");
        pQVar6 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar4,'\"');
        pQVar6 = (QTextStream *)QTextStream::operator<<(pQVar6,(QByteArray *)&local_48);
        QTextStream::operator<<(pQVar6,'\"');
        FUN_000248b0(puVar4);
        FUN_0002c29c(&local_40);
        FUN_0002c29c(&local_44);
      }
      uVar5 = dbus_message_copy(param_2);
      dbus_message_set_path(uVar5,*(int *)(local_48 + 0xc) + local_48);
      dbus_connection_send(param_1,uVar5,0);
      dbus_message_unref(uVar5);
      FUN_00022f3c((QString *)&local_48);
    }
  }
  return;
}
