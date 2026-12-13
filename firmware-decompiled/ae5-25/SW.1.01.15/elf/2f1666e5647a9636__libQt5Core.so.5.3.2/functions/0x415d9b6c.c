// 功能：由 QTimeLine::qt_metacall（0x415d9c98）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_415d9b6c
// 地址：0x415d9b6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d9b6c(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  char acStack_24 [8];
  char *pcStack_1c;
  undefined **ppuStack_18;
  char *pcStack_14;
  char *pcStack_10;
  char **ppcStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    // 从参数表取值并调用 valueChanged。
    case 0:
      QTimeLine::valueChanged(*(undefined4 *)param_4[1],param_1,0);
      return;
    // 从参数表取值并调用 frameChanged。
    case 1:
      QTimeLine::frameChanged(param_1,*(undefined4 *)param_4[1],0);
      return;
    // 通过 Qt 元对象激活信号。
    case 2:
      pcStack_14 = *(char **)param_4[1];
      ppcStack_c = &pcStack_14;
      pcStack_10 = (char *)0x0;
      ppuStack_18 = &QTimeLine::staticMetaObject;
      QMetaObject::activate(param_1,(QMetaObject *)&QTimeLine::staticMetaObject,2,&pcStack_10);
      return;
    // 通过 Qt 元对象激活信号。
    case 3:
      QMetaObject::activate(param_1,(QMetaObject *)&QTimeLine::staticMetaObject,3,(void **)0x0);
      return;
    // 调用 FUN_4151473a。
    case 4:
      iVar3 = *(int *)(param_1 + 4);
      if (*(int *)(iVar3 + 0x74) == 0) {
        uVar2 = 0;
        if (*(int *)(iVar3 + 0x78) == 1) {
          uVar2 = *(undefined4 *)(iVar3 + 0x58);
        }
        uVar1 = QObject::startTimer(param_1,*(undefined4 *)(iVar3 + 100),1);
        *(undefined4 *)(iVar3 + 0x6c) = 0;
        *(undefined4 *)(iVar3 + 0x54) = uVar2;
        *(undefined4 *)(iVar3 + 0x74) = uVar1;
        QElapsedTimer::start((QElapsedTimer *)(iVar3 + 0x40));
        FUN_4151473a(iVar3,2);
        FUN_41514466(iVar3,uVar2);
      }
      else {
        acStack_24[0] = '\x01';
        acStack_24[1] = '\0';
        acStack_24[2] = '\0';
        acStack_24[3] = '\0';
        acStack_24[4] = -0x5b;
        acStack_24[5] = '\x02';
        acStack_24[6] = '\0';
        acStack_24[7] = '\0';
        pcStack_1c =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qtimeline.cpp"
        ;
        ppuStack_18 = (undefined **)0x4164a7d3;
        pcStack_14 = "default";
        QMessageLogger::warning(acStack_24,"QTimeLine::start: already running");
      }
      return;
    // 分派至 resume。
    case 5:
      iVar3 = *(int *)(param_1 + 4);
      if (*(int *)(iVar3 + 0x74) == 0) {
        uVar2 = QObject::startTimer(param_1,*(undefined4 *)(iVar3 + 100),1);
        *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x70);
        *(undefined4 *)(iVar3 + 0x74) = uVar2;
        QElapsedTimer::start((QElapsedTimer *)(iVar3 + 0x40));
        FUN_4151473a(iVar3,2);
      }
      else {
        pcStack_1c = (char *)0x1;
        ppuStack_18 = (undefined **)0x2c1;
        pcStack_14 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qtimeline.cpp"
        ;
        pcStack_10 = "void QTimeLine::resume()";
        ppcStack_c = (char **)0x415dc8e0;
        QMessageLogger::warning(acStack_24 + 8,"QTimeLine::resume: already running");
      }
      return;
    // 停止，转交 stop。
    case 6:
      QTimeLine::stop((QTimeLine *)param_1);
      return;
    // 从参数表取值并调用 setPaused。
    case 7:
      iVar6 = *(int *)(param_1 + 4);
      iVar3 = *(int *)(iVar6 + 0x7c);
      if (iVar3 == 0) {
        pcStack_1c = (char *)0x1;
        ppuStack_18 = (undefined **)0x2e4;
        pcStack_14 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qtimeline.cpp"
        ;
        pcStack_10 = "void QTimeLine::setPaused(bool)";
        ppcStack_c = (char **)0x415dc8e0;
        QMessageLogger::warning(acStack_24 + 8,"QTimeLine::setPaused: Not running");
      }
      else {
        if (*(char *)param_4[1] == '\0') {
          if (iVar3 != 1) {
            return;
          }
          uVar2 = QObject::startTimer(param_1,*(undefined4 *)(iVar6 + 100));
          *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x70);
          *(undefined4 *)(iVar6 + 0x74) = uVar2;
          QElapsedTimer::start((QElapsedTimer *)(iVar6 + 0x40));
          uVar2 = 2;
        }
        else {
          if (iVar3 == 1) {
            return;
          }
          *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x70);
          QObject::killTimer(param_1,*(int *)(iVar6 + 0x74));
          uVar2 = 1;
          *(undefined4 *)(iVar6 + 0x74) = 0;
        }
        FUN_4151473a(iVar6,uVar2);
      }
      return;
    // 分派至 setCurrentTime。
    case 8:
      QTimeLine::setCurrentTime((int)param_1);
      return;
    // 分派至 setDirection。
    case 9:
      QTimeLine::setDirection((QTimeLine *)param_1,*(int *)(*(int *)(param_1 + 4) + 0x78) == 0);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar4 = (undefined4 *)*param_4;
    puVar5 = (undefined4 *)param_4[1];
    if (((code *)*puVar5 == QTimeLine::valueChanged) && (puVar5[1] == 0)) {
      *puVar4 = 0;
    }
    if (((code *)*puVar5 == QTimeLine::frameChanged) && (puVar5[1] == 0)) {
      *puVar4 = 1;
    }
    if (((code *)*puVar5 == QTimeLine::stateChanged) && (puVar5[1] == 0)) {
      *puVar4 = 2;
    }
    if (((code *)*puVar5 == QTimeLine::finished) && (puVar5[1] == 0)) {
      *puVar4 = 3;
    }
  }
  return;
}
