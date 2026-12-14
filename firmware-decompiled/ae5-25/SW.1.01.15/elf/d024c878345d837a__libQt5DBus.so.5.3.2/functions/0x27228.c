// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002b85c、FUN_0002b944、QDBusConnectionPrivate::serviceOwnerChangedNoLock、FUN_00022ea8、FUN_0002a94e，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_0004290f，根据条件分支处理。
// 名称：FUN_00027228
// 地址：0x27228
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00027228(int param_1,undefined4 *param_2,QString *param_3,QString *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r3;
  int iVar4;
  int iVar5;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar4 = param_1 + 0x58;
  FUN_0002b85c(iVar4);
  piVar1 = (int *)FUN_0002b944(iVar4,param_2,0);
  iVar5 = *piVar1;
  FUN_0002b85c(iVar4);
  if (*(int *)(param_1 + 0x58) != iVar5) {
    iVar4 = operator==(param_3,(QString *)(iVar5 + 0xc));
    if (iVar4 == 0) {
      local_3c[0] = '\x01';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_3c[4] = '\x02';
      local_3c[5] = '\x05';
      local_3c[6] = '\0';
      local_3c[7] = '\0';
      local_54 = *param_2;
      local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
      local_30 =
      "void QDBusConnectionPrivate::serviceOwnerChangedNoLock(const QString&, const QString&, const QString&)"
      ;
      local_2c = "default";
      FUN_00022ea8();
      FUN_0002a94e(&local_50,&local_54);
      local_4c = *(undefined4 *)param_3;
      iVar3 = *(int *)(local_50 + 0xc);
      FUN_00022ea8();
      FUN_0002a94e(&local_48,&local_4c);
      local_44 = *(undefined4 *)(iVar5 + 0xc);
      iVar4 = *(int *)(local_48 + 0xc);
      FUN_00022ea8();
      FUN_0002a94e(&local_40,&local_44);
      QMessageLogger::warning
                (local_3c,
                 "QDBusConnection: name \'%s\' had owner \'%s\' but we thought it was \'%s\'",
                 local_50 + iVar3,local_48 + iVar4,local_40 + *(int *)(local_40 + 0xc));
      FUN_00022f3c(&local_40);
      FUN_00022f08(&local_44);
      FUN_00022f3c(&local_48);
      FUN_00022f08(&local_4c);
      FUN_00022f3c(&local_50);
      FUN_00022f08(&local_54);
    }
    FUN_00024b5a();
    if (extraout_r3 != 0) {
      local_3c[0] = '\x01';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_3c[4] = '\x05';
      local_3c[5] = '\x05';
      local_3c[6] = '\0';
      local_3c[7] = '\0';
      local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
      local_30 =
      "void QDBusConnectionPrivate::serviceOwnerChangedNoLock(const QString&, const QString&, const QString&)"
      ;
      local_2c = "default";
      QMessageLogger::debug();
      operator<<(&local_40,&local_44,param_1);
      uVar2 = FUN_000248c4(&local_40,"Updating name");
      uVar2 = FUN_000248ee(uVar2,param_2);
      uVar2 = FUN_000248c4(uVar2,&DAT_0004290f);
      uVar2 = FUN_000248ee(uVar2,param_3);
      uVar2 = FUN_000248c4(uVar2,&DAT_00042914);
      FUN_000248ee(uVar2,param_4);
      FUN_0002c29c(&local_40);
      FUN_0002c29c(&local_44);
    }
    QString::operator=((QString *)(iVar5 + 0xc),param_4);
  }
  return;
}
