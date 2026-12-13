// 功能：QProcess：启动 Detached。
// 名称：startDetached
// 地址：0x4155adb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::startDetached(QString const&, QStringList const&, QString const&, long long*) */

undefined4
QProcess::startDetached(QString *param_1,QStringList *param_2,QString *param_3,longlong *param_4)

{
  QThread *pQVar1;
  int iVar2;
  __pid_t __pid;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  size_t sVar6;
  __pid_t _Var7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  longlong lVar12;
  int iStack_164;
  __pid_t _Stack_160;
  int iStack_15c;
  int iStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  _union_1051 _Stack_140;
  undefined1 auStack_13c [136];
  _union_1051 _Stack_b4;
  ulong uStack_b0;
  char *pcStack_ac;
  char *pcStack_a8;
  char *pcStack_a4;

  pQVar1 = (QThread *)FUN_4157951c();
  QThread::start(pQVar1,7);
  FUN_414dc7d4(&iStack_164,param_3);
  iVar2 = FUN_4157852c(&uStack_150,0);
  if (iVar2 == 0) {
    iVar2 = FUN_4157852c(&uStack_148,0);
    if (iVar2 == 0) {
      __pid = fork();
      if (__pid == 0) {
        memset(auStack_13c,0,0x88);
        _Stack_140.sa_handler = (__sighandler_t)0x1;
        sigaction(0xd,(sigaction *)&_Stack_140,(sigaction *)0x0);
        setsid();
        FUN_415783fe(uStack_150);
        FUN_415783fe(uStack_148);
        _Stack_160 = fork();
        if (_Stack_160 != 0) {
          if (_Stack_160 == -1) {
            memset(&uStack_b0,0,0x88);
            _Stack_b4.sa_handler = (__sighandler_t)0x1;
            sigaction(0xd,(sigaction *)&_Stack_b4,(sigaction *)0x0);
            uStack_154 = CONCAT31(uStack_154._1_3_,2);
            FUN_415783ce(uStack_14c,&uStack_154,1,0);
          }
          FUN_415783fe(uStack_14c);
          FUN_415783ce(uStack_144,&_Stack_160,4,0);
          iVar2 = chdir("/");
          if (iVar2 == -1) {
            _Stack_b4.sa_handler = (__sighandler_t)0x1;
            uStack_b0 = 0x5c3;
            pcStack_ac =
            "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qprocess_unix.cpp"
            ;
            pcStack_a8 =
            "static bool QProcessPrivate::startDetached(const QString&, const QStringList&, const QString&, qint64*)"
            ;
            pcStack_a4 = "default";
            QMessageLogger::warning
                      ((char *)&_Stack_b4,"QProcessPrivate::startDetached: failed to chdir to /");
          }
                    /* WARNING: Subroutine does not return */
          _exit(1);
        }
        FUN_415783fe(uStack_144);
        if ((*(int *)(iStack_164 + 4) != 0) &&
           (iVar2 = chdir((char *)(*(int *)(iStack_164 + 0xc) + iStack_164)), iVar2 == -1)) {
          _Stack_b4.sa_handler = (__sighandler_t)0x1;
          uStack_b0 = 0x591;
          pcStack_ac =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qprocess_unix.cpp"
          ;
          pcStack_a8 =
          "static bool QProcessPrivate::startDetached(const QString&, const QStringList&, const QString&, qint64*)"
          ;
          pcStack_a4 = "default";
          QMessageLogger::warning
                    ((char *)&_Stack_b4,"QProcessPrivate::startDetached: failed to chdir to %s",
                     *(int *)(iStack_164 + 0xc) + iStack_164);
        }
        uVar3 = (*(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8)) + 2;
        if (0x1ffffffe < uVar3) {
          __cxa_throw_bad_array_new_length();
          do {
            FUN_414d7bbc(&iStack_164);
            __cxa_end_cleanup();
            FUN_414d7bbc(&uStack_148);
            FUN_414dac86();
            FUN_414d7bdc(param_2);
          } while( true );
        }
        piVar4 = operator_new__(uVar3 * 4);
        iVar2 = 0;
        piVar8 = piVar4;
        while( true ) {
          iVar9 = *(int *)param_2;
          iVar10 = *(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8);
          if (iVar10 <= iVar2) break;
          FUN_414dc7d4(&_Stack_b4,iVar9 + 0x10 + (*(int *)(iVar9 + 8) + iVar2) * 4);
          iVar2 = iVar2 + 1;
          pcVar5 = strdup((char *)(_Stack_b4.sa_handler + *(int *)(_Stack_b4.sa_handler + 0xc)));
          piVar8 = piVar8 + 1;
          *piVar8 = (int)pcVar5;
          FUN_414d7bbc(&_Stack_b4);
        }
        piVar4[iVar10 + 1] = 0;
        iVar2 = QString::indexOf(param_1,0x2f,0,1);
        if (iVar2 == -1) {
          pcVar5 = getenv("PATH");
          sVar6 = 0xffffffff;
          if (pcVar5 != (char *)0x0) {
            sVar6 = strlen(pcVar5);
          }
          QString::fromLocal8Bit_helper((QString *)&iStack_15c,pcVar5,sVar6);
          if (*(int *)(iStack_15c + 4) != 0) {
            QString::split(&iStack_158,(QString *)&iStack_15c,0x3a,0,1);
            for (iVar2 = 0; iVar2 < *(int *)(iStack_158 + 0xc) - *(int *)(iStack_158 + 8);
                iVar2 = iVar2 + 1) {
              FUN_414dc7d4((QByteArray *)&uStack_154,
                           iStack_158 + 0x10 + (*(int *)(iStack_158 + 8) + iVar2) * 4);
              iVar9 = QByteArray::endsWith((QByteArray *)&uStack_154,'/');
              if (iVar9 == 0) {
                QByteArray::append((QByteArray *)&uStack_154,'/');
              }
              FUN_414dc7d4(&_Stack_b4,param_1);
              QByteArray::append((QByteArray *)&uStack_154,(QByteArray *)&_Stack_b4);
              FUN_414d7bbc(&_Stack_b4);
              FUN_414e5194((QByteArray *)&uStack_154);
              iVar9 = uStack_154 + *(int *)(uStack_154 + 0xc);
              *piVar4 = iVar9;
              FUN_415784a4(iVar9,piVar4);
              FUN_414d7bbc((QByteArray *)&uStack_154);
            }
            FUN_414dac86(&iStack_158);
          }
          FUN_414d7bdc((QString *)&iStack_15c);
        }
        else {
          FUN_414dc7d4(&_Stack_b4,param_1);
          FUN_414e5194(&_Stack_b4);
          iVar2 = *(int *)(_Stack_b4.sa_handler + 0xc);
          *piVar4 = (int)(_Stack_b4.sa_handler + iVar2);
          FUN_415784a4(_Stack_b4.sa_handler + iVar2,piVar4);
          FUN_414d7bbc(&_Stack_b4);
        }
        memset(&uStack_b0,0,0x88);
        _Stack_b4.sa_handler = (__sighandler_t)0x1;
        sigaction(0xd,(sigaction *)&_Stack_b4,(sigaction *)0x0);
        uStack_154 = CONCAT31(uStack_154._1_3_,1);
        FUN_415783ce(uStack_14c,(QByteArray *)&uStack_154,1,0);
        FUN_415783fe(uStack_14c);
                    /* WARNING: Subroutine does not return */
        _exit(1);
      }
      FUN_415783fe(uStack_14c);
      FUN_415783fe(uStack_144);
      if (__pid != -1) {
        uStack_154 = uStack_154 & 0xffffff00;
        iVar2 = FUN_4157841c(uStack_150,&uStack_154,1,0);
        FUN_415783fe(uStack_150);
        do {
          _Var7 = waitpid(__pid,(int *)&_Stack_140,0);
          if (_Var7 != -1) break;
          piVar8 = __errno_location();
        } while (*piVar8 == 4);
        if ((iVar2 == -1) || ((__sighandler_t)(uStack_154 & 0xff) != (__sighandler_t)0x0)) {
          uVar11 = 0;
        }
        else {
          if (param_4 != (longlong *)0x0) {
            _Stack_b4.sa_handler = (__sighandler_t)(uStack_154 & 0xff);
            lVar12 = FUN_4157841c(uStack_148,&_Stack_b4,4,0);
            if (lVar12 == 4) {
              lVar12 = VectorShiftRight(CONCAT44(_Stack_b4.sa_handler,_Stack_b4.sa_handler),0x20);
            }
            else {
              lVar12 = 0;
            }
            *param_4 = lVar12;
          }
          uVar11 = 1;
        }
        FUN_415783fe(uStack_148);
        goto LAB_4157990c;
      }
      FUN_415783fe();
      uStack_14c = uStack_148;
    }
    else {
      FUN_415783fe(uStack_150);
    }
    FUN_415783fe(uStack_14c);
  }
  uVar11 = 0;
LAB_4157990c:
  FUN_414d7bbc(&iStack_164);
  return uVar11;
}
