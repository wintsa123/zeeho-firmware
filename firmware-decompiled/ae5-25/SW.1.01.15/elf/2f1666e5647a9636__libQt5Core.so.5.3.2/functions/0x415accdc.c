// 功能：连接 Qt 信号与接收端。
// 名称：connect
// 地址：0x415accdc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::connect(QObject const*, QMetaMethod const&, QObject const*, QMetaMethod const&,
   Qt::ConnectionType) */

QObject * __thiscall
QObject::connect(QObject *this,undefined4 *param_1,QMetaMethod *param_2,undefined4 *param_3,
                QMetaMethod *param_4,int param_6)

{
  QMetaObject *pQVar1;
  int iVar2;
  QMetaObject *this_00;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((((param_1 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) ||
      (iVar7 = QMetaMethod::methodType(param_2), iVar7 != 1)) ||
     (iVar2 = QMetaMethod::methodType(param_4), iVar2 == 3)) {
    local_3c[0] = 1;
    local_3c[1] = 0xab9;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_30 =
    "static QMetaObject::Connection QObject::connect(const QObject*, const QMetaMethod&, const QObject*, const QMetaMethod&, Qt::ConnectionType)"
    ;
    local_2c = "default";
    if (param_1 == (undefined4 *)0x0) {
      pcVar8 = "(null)";
    }
    else {
      pQVar1 = (QMetaObject *)(**(code **)*param_1)(param_1);
      pcVar8 = (char *)QMetaObject::className(pQVar1);
    }
    QMetaMethod::methodSignature();
    iVar7 = *(int *)(local_44 + 0xc);
    if (param_3 == (undefined4 *)0x0) {
      pcVar4 = "(null)";
    }
    else {
      pQVar1 = (QMetaObject *)(**(code **)*param_3)(param_3);
      pcVar4 = (char *)QMetaObject::className(pQVar1);
    }
    QMetaMethod::methodSignature();
    QMessageLogger::warning
              ((char *)local_3c,"QObject::connect: Cannot connect %s::%s to %s::%s",pcVar8,
               local_44 + iVar7,pcVar4,local_40 + *(int *)(local_40 + 0xc));
    FUN_414d7bbc(&local_40);
    piVar5 = &local_44;
  }
  else {
    FUN_415aa3f4(param_1,param_2,&local_4c,(Connection *)local_3c);
    FUN_415aa3f4(param_3,param_4,(Connection *)local_3c,&local_48);
    pQVar1 = (QMetaObject *)(**(code **)*param_1)(param_1);
    this_00 = (QMetaObject *)(**(code **)*param_3)(param_3);
    if (local_4c == -1) {
      local_3c[1] = 0xacc;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
      local_30 =
      "static QMetaObject::Connection QObject::connect(const QObject*, const QMetaMethod&, const QObject*, const QMetaMethod&, Qt::ConnectionType)"
      ;
      local_2c = "default";
      local_3c[0] = iVar7;
      QMetaMethod::methodSignature();
      iVar7 = *(int *)(local_40 + 0xc);
      uVar3 = QMetaObject::className(pQVar1);
      QMessageLogger::warning
                ((char *)local_3c,"QObject::connect: Can\'t find signal %s on instance of class %s",
                 iVar7 + local_40,uVar3);
    }
    else {
      if (local_48 != -1) {
        QMetaMethod::methodSignature();
        pcVar8 = (char *)(local_40 + *(int *)(local_40 + 0xc));
        QMetaMethod::methodSignature();
        iVar7 = QMetaObject::checkConnectArgs
                          (pcVar8,(char *)(*(int *)(local_3c[0] + 0xc) + local_3c[0]));
        FUN_414d7bbc((Connection *)local_3c);
        FUN_414d7bbc(&local_40);
        if (iVar7 != 0) {
          if (param_6 == 2) {
            QMetaMethod::parameterTypes();
            iVar7 = FUN_415aa924((Connection *)local_3c);
            FUN_415155e0((Connection *)local_3c);
            if (iVar7 == 0) {
              *(undefined4 *)this = 0;
              return this;
            }
          }
          else {
            iVar7 = 0;
          }
          uVar3 = FUN_415ac68c(param_1,local_4c,*(undefined4 *)param_2,param_3,local_48,0,param_6,
                               iVar7);
          local_3c[0] = 0;
          *(undefined4 *)this = uVar3;
          QMetaObject::Connection::~Connection((Connection *)local_3c);
          return this;
        }
        local_3c[0] = 1;
        local_3c[1] = 0xad7;
        piVar5 = &local_44;
        local_34 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp"
        ;
        local_30 =
        "static QMetaObject::Connection QObject::connect(const QObject*, const QMetaMethod&, const QObject*, const QMetaMethod&, Qt::ConnectionType)"
        ;
        local_2c = "default";
        uVar3 = QMetaObject::className(pQVar1);
        QMetaMethod::methodSignature();
        iVar7 = *(int *)(local_44 + 0xc);
        uVar6 = QMetaObject::className(this_00);
        QMetaMethod::methodSignature();
        QMessageLogger::warning
                  ((char *)local_3c,
                   "QObject::connect: Incompatible sender/receiver arguments\n        %s::%s --> %s::%s"
                   ,uVar3,local_44 + iVar7,uVar6,local_40 + *(int *)(local_40 + 0xc));
        FUN_414d7bbc(&local_40);
        goto LAB_415ace04;
      }
      local_3c[1] = 0xad1;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
      local_30 =
      "static QMetaObject::Connection QObject::connect(const QObject*, const QMetaMethod&, const QObject*, const QMetaMethod&, Qt::ConnectionType)"
      ;
      local_2c = "default";
      local_3c[0] = iVar7;
      QMetaMethod::methodSignature();
      iVar7 = *(int *)(local_40 + 0xc);
      uVar3 = QMetaObject::className(this_00);
      QMessageLogger::warning
                ((char *)local_3c,"QObject::connect: Can\'t find method %s on instance of class %s",
                 iVar7 + local_40,uVar3);
    }
    piVar5 = &local_40;
  }
LAB_415ace04:
  FUN_414d7bbc(piVar5);
  *(undefined4 *)this = 0;
  return this;
}
