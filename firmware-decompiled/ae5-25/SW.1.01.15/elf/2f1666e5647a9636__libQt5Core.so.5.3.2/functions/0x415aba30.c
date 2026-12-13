// 功能：断开 Qt 信号连接。
// 名称：disconnect
// 地址：0x415aba30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::disconnect(QObject const*, QMetaMethod const&, QObject const*, QMetaMethod const&) */

int QObject::disconnect(QObject *param_1,QMetaMethod *param_2,QObject *param_3,QMetaMethod *param_4)

{
  int iVar1;
  QMetaObject *pQVar2;
  undefined4 uVar3;
  undefined1 *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34 [2];
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((param_1 == (QObject *)0x0) || ((param_3 == (QObject *)0x0 && (*(int *)param_4 != 0)))) {
    local_34[0] = 1;
    local_34[1] = 0xbc2;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_28 =
    "static bool QObject::disconnect(const QObject*, const QMetaMethod&, const QObject*, const QMetaMethod&)"
    ;
    local_24 = "default";
    QMessageLogger::warning((char *)local_34,"QObject::disconnect: Unexpected null parameter");
  }
  else {
    if ((*(int *)param_2 == 0) || (iVar1 = QMetaMethod::methodType(param_2), iVar1 == 1)) {
      if ((*(int *)param_4 == 0) || (iVar1 = QMetaMethod::methodType(param_4), iVar1 != 3)) {
        local_44 = QArrayData::shared_null;
        if (*(int *)param_2 != 0) {
          QMetaMethod::methodSignature();
          QByteArray::reserve((QByteArray *)&local_44,*(int *)(local_34[0] + 4) + 1);
          FUN_414d7bbc((QByteArray *)local_34);
          QByteArray::append((QByteArray *)&local_44,'2');
          QMetaMethod::methodSignature();
          QByteArray::append((QByteArray *)&local_44,(QByteArray *)local_34);
          FUN_414d7bbc((QByteArray *)local_34);
        }
        FUN_415aa3f4(param_1,param_2,&local_40,(QByteArray *)local_34);
        FUN_415aa3f4(param_3,param_4,(QByteArray *)local_34,&local_3c);
        if ((*(int *)param_2 == 0) || (local_40 != -1)) {
          if ((param_3 == (QObject *)0x0) || ((*(int *)param_4 == 0 || (local_3c != -1)))) {
            iVar1 = FUN_415ab5d4(param_1,local_40,*(int *)param_2,param_3,local_3c,0,0);
            if ((iVar1 != 0) && (*(int *)param_2 == 0)) {
              (**(code **)(*(int *)param_1 + 0x2c))(param_1,param_2);
            }
            goto LAB_415abbf8;
          }
          local_34[0] = 1;
          local_34[1] = 0xbed;
          local_2c =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp"
          ;
          local_28 =
          "static bool QObject::disconnect(const QObject*, const QMetaMethod&, const QObject*, const QMetaMethod&)"
          ;
          local_24 = "default";
          QMetaMethod::methodSignature();
          iVar1 = *(int *)(local_38 + 0xc);
          pQVar2 = (QMetaObject *)(*(code *)**(undefined4 **)param_3)(param_3);
          uVar3 = QMetaObject::className(pQVar2);
          QMessageLogger::warning
                    ((char *)local_34,"QObject::disconect: method %s not found on class %s",
                     iVar1 + local_38,uVar3);
        }
        else {
          local_34[0] = 1;
          local_34[1] = 0xbe7;
          local_2c =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp"
          ;
          local_28 =
          "static bool QObject::disconnect(const QObject*, const QMetaMethod&, const QObject*, const QMetaMethod&)"
          ;
          local_24 = "default";
          QMetaMethod::methodSignature();
          iVar1 = *(int *)(local_38 + 0xc);
          pQVar2 = (QMetaObject *)(*(code *)**(undefined4 **)param_1)(param_1);
          uVar3 = QMetaObject::className(pQVar2);
          QMessageLogger::warning
                    ((char *)local_34,"QObject::disconect: signal %s not found on class %s",
                     iVar1 + local_38,uVar3);
        }
        FUN_414d7bbc(&local_38);
        iVar1 = 0;
LAB_415abbf8:
        FUN_414d7bbc((QByteArray *)&local_44);
        return iVar1;
      }
      local_34[0] = 1;
      local_34[1] = 0xbcf;
      local_2c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
      local_28 =
      "static bool QObject::disconnect(const QObject*, const QMetaMethod&, const QObject*, const QMetaMethod&)"
      ;
      local_24 = "default";
      pQVar2 = (QMetaObject *)(*(code *)**(undefined4 **)param_3)(param_3);
      uVar3 = QMetaObject::className(pQVar2);
      QMetaMethod::methodSignature();
      QMessageLogger::warning
                ((char *)local_34,"QObject::disconect: cannot use constructor as argument %s::%s",
                 uVar3,local_38 + *(int *)(local_38 + 0xc));
    }
    else {
      local_34[0] = 1;
      local_34[1] = 0xbc7;
      local_2c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
      local_28 =
      "static bool QObject::disconnect(const QObject*, const QMetaMethod&, const QObject*, const QMetaMethod&)"
      ;
      local_24 = "default";
      pQVar2 = (QMetaObject *)(*(code *)**(undefined4 **)param_1)(param_1);
      uVar3 = QMetaObject::className(pQVar2);
      QMetaMethod::methodSignature();
      QMessageLogger::warning
                ((char *)local_34,"QObject::%s: Attempt to %s non-signal %s::%s","disconnect",
                 "unbind",uVar3,local_38 + *(int *)(local_38 + 0xc));
    }
    FUN_414d7bbc(&local_38);
  }
  return 0;
}
