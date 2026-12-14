// 功能：内部函数：构造异常对象并抛出异常；调用 FUN_415566b8、QIODevice::open、QString::clear、FUN_4157951c、QThread::start，使用字符串 "2activated(int)"，并访问全局量 LAB_41579ef2，根据条件分支处理。
// 名称：FUN_4155c45e
// 地址：0x4155c45e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155c45e(int param_1,uint param_2)

{
  QThread *pQVar1;
  int iVar2;
  uint uVar3;
  QSocketNotifier *pQVar4;
  char *pcVar5;
  int *piVar6;
  Node *pNVar7;
  size_t sVar8;
  void *pvVar9;
  int iVar10;
  __pid_t _Var11;
  undefined4 uVar12;
  QHashData *this;
  QByteArray *pQVar13;
  QSocketNotifier *unaff_r5;
  QByteArray *this_00;
  QByteArray **unaff_r6;
  QIODevice *pQVar14;
  Connection *unaff_r8;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined2 uVar18;
  int local_6c;
  Connection *local_68;
  QString *local_5c;
  char *local_58;
  undefined1 local_4d;
  int local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  QByteArray *local_40;
  int local_3c;
  QByteArray *local_38;
  undefined1 *local_34;
  QByteArray *local_30;
  int *local_2c;

  pQVar14 = *(QIODevice **)(param_1 + 4);
  FUN_415566b8(param_1 + 0xe4);
  FUN_415566b8(param_1 + 0x114);
  if ((*(byte *)(param_1 + 0xd4) & 3) != 0) {
    param_2 = param_2 & 0xfffffffd;
  }
  if (((*(byte *)(param_1 + 0x104) & 3) != 0) &&
     (((*(byte *)(param_1 + 0x134) & 3) != 0 || (*(int *)(param_1 + 0x84) == 1)))) {
    param_2 = param_2 & 0xfffffffe;
  }
  if (param_2 == 0) {
    param_2 = 0x20;
  }
  QIODevice::open(pQVar14,param_2);
  *(byte *)(param_1 + 0xd4) = *(byte *)(param_1 + 0xd4) & 0xfb;
  *(byte *)(param_1 + 0x104) = *(byte *)(param_1 + 0x104) & 0xfb;
  *(byte *)(param_1 + 0x134) = *(byte *)(param_1 + 0x134) & 0xfb;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 5;
  QString::clear();
  pQVar14 = *(QIODevice **)(param_1 + 4);
  pQVar1 = (QThread *)FUN_4157951c();
  QThread::start(pQVar1,7);
  iVar2 = FUN_41579258(param_1,param_1 + 0xa8);
  if ((((iVar2 == 0) || (iVar2 = FUN_41579258(param_1,param_1 + 0xd8), iVar2 == 0)) ||
      (iVar2 = FUN_41579258(param_1,param_1 + 0x108), iVar2 == 0)) ||
     ((iVar2 = FUN_415791b0(param_1 + 0x144), iVar2 != 0 ||
      (iVar2 = FUN_415791b0(param_1 + 0x14c), iVar2 != 0)))) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
    __errno_location();
    qt_error_string((int)&local_30);
    QIODevice::setErrorString(pQVar14,(QString *)&local_30);
    FUN_414d7bdc((QString *)&local_30);
    QProcess::error((QProcess *)pQVar14,*(undefined4 *)(param_1 + 0x8c));
    FUN_4155ac3e(param_1);
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x28) != 0) {
      pQVar4 = operator_new(8);
      QSocketNotifier::QSocketNotifier(pQVar4,*(undefined4 *)(param_1 + 0x144),0,pQVar14);
      unaff_r8 = (Connection *)&local_30;
      *(QSocketNotifier **)(param_1 + 0x154) = pQVar4;
      unaff_r6 = (QByteArray **)0x0;
      QObject::connect((QObject *)unaff_r8,pQVar4,"2activated(int)",pQVar14,
                       "1_q_startupNotification()",0);
      QMetaObject::Connection::~Connection(unaff_r8);
      unaff_r5 = operator_new(8);
      QSocketNotifier::QSocketNotifier(unaff_r5,*(undefined4 *)(param_1 + 0x14c),0,pQVar14);
      *(QSocketNotifier **)(param_1 + 0x158) = unaff_r5;
      QObject::connect((QObject *)unaff_r8,unaff_r5,"2activated(int)",pQVar14,"1_q_processDied()",0)
      ;
      QMetaObject::Connection::~Connection(unaff_r8);
    }
    QProcess::setProcessState((QProcess *)pQVar14,1);
    uVar3 = (*(int *)(*(int *)(param_1 + 0x13c) + 0xc) - *(int *)(*(int *)(param_1 + 0x13c) + 8)) +
            2;
    if (0x1ffffffe < uVar3) {
      __cxa_throw_bad_array_new_length();
      goto LAB_41579ef2;
    }
    unaff_r5 = (QSocketNotifier *)0x0;
    unaff_r8 = operator_new__(uVar3 * 4);
    unaff_r6 = &local_38;
    *(undefined4 *)
     (unaff_r8 +
     ((*(int *)(*(int *)(param_1 + 0x13c) + 0xc) - *(int *)(*(int *)(param_1 + 0x13c) + 8)) + 1) * 4
     ) = 0;
    local_5c = (QString *)(param_1 + 0x138);
    FUN_414dc7d4(&local_4c,local_5c);
    local_58 = strdup((char *)(*(int *)(local_4c + 0xc) + local_4c));
    *(char **)unaff_r8 = local_58;
    local_68 = unaff_r8;
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x13c);
      if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= (int)unaff_r5) break;
      FUN_414dc7d4(unaff_r6,iVar2 + 0x10 + (int)(unaff_r5 + *(int *)(iVar2 + 8)) * 4);
LAB_41579ef2:
      unaff_r5 = unaff_r5 + 1;
      pcVar5 = strdup((char *)(local_38 + *(int *)(local_38 + 0xc)));
      unaff_r8 = unaff_r8 + 4;
      *(char **)unaff_r8 = pcVar5;
      FUN_414d7bbc(unaff_r6);
    }
    this_00 = *(QByteArray **)(param_1 + 0x140);
    if (this_00 == (QByteArray *)0x0) {
      iVar2 = 0;
    }
    else {
      FUN_4155cc6c(param_1 + 0x140);
      FUN_414de02c(auStack_48,*(int *)(param_1 + 0x140) + 0xc);
      iVar2 = *(int *)(param_1 + 0x140);
      if (*(int *)(*(int *)(iVar2 + 4) + 0xc) == 0) {
        this_00 = (QByteArray *)0x0;
        iVar2 = 0;
      }
      else {
        qgetenv((char *)&local_44);
        if (*(int *)(local_44 + 4) == 0) {
          bVar17 = false;
        }
        else {
          this_00 = (QByteArray *)&local_38;
          QByteArray::QByteArray(this_00,"LD_LIBRARY_PATH",-1);
          local_30 = local_38;
          FUN_414d5462();
          local_2c = (int *)qHash((QByteArray *)&local_30,0);
          piVar6 = (int *)FUN_4155cf08(iVar2 + 4,(QByteArray *)&local_30,0);
          bVar17 = *piVar6 == *(int *)(iVar2 + 4);
          FUN_414d7bbc((QByteArray *)&local_30);
          FUN_414d7bbc(this_00);
        }
        uVar3 = *(int *)(*(int *)(iVar2 + 4) + 0xc) + 2;
        if (0x1ffffffe < uVar3) {
          __cxa_throw_bad_array_new_length();
          FUN_414d7bbc(&local_44);
          FUN_415785a0(auStack_48);
          goto LAB_4157a106;
        }
        this_00 = operator_new__(uVar3 * 4);
        this = *(QHashData **)(iVar2 + 4);
        iVar15 = 0;
        iVar2 = *(int *)(this + 0xc);
        *(undefined4 *)(this_00 + iVar2 * 4) = 0;
        *(undefined4 *)(this_00 + iVar2 * 4 + 4) = 0;
        pNVar7 = (Node *)QHashData::firstNode(this);
        while (this != (QHashData *)pNVar7) {
          local_38 = *(QByteArray **)(pNVar7 + 8);
          FUN_414d5462();
          if ((*(int *)(*(int *)(pNVar7 + 0x10) + 4) == 0) &&
             (*(int *)(*(int *)(pNVar7 + 0x14) + 4) != 0)) {
            FUN_414dc7d4((QByteArray *)&local_30,pNVar7 + 0x14);
            pQVar13 = *(QByteArray **)(pNVar7 + 0x10);
            *(QByteArray **)(pNVar7 + 0x10) = local_30;
            local_30 = pQVar13;
            FUN_414d7bbc((QByteArray *)&local_30);
          }
          local_30 = *(QByteArray **)(pNVar7 + 0x10);
          FUN_414d5462();
          QByteArray::reserve((QByteArray *)&local_38,
                              *(int *)(local_30 + 4) + *(int *)(local_38 + 4) + 1);
          QByteArray::append((QByteArray *)&local_38,'=');
          QByteArray::append((QByteArray *)&local_38,(QByteArray *)&local_30);
          pcVar5 = strdup((char *)(local_38 + *(int *)(local_38 + 0xc)));
          *(char **)(this_00 + iVar15 * 4) = pcVar5;
          FUN_414d7bbc((QByteArray *)&local_30);
          FUN_414d7bbc((QByteArray *)&local_38);
          pNVar7 = (Node *)QHashData::nextNode(pNVar7);
          iVar15 = iVar15 + 1;
        }
        iVar2 = iVar15;
        if (bVar17) {
          QByteArray::QByteArray((QByteArray *)&local_40,"LD_LIBRARY_PATH",-1);
          local_4d = 0x3d;
          local_34 = &local_4d;
          local_30 = (QByteArray *)&local_38;
          local_38 = (QByteArray *)&local_40;
          local_2c = &local_44;
          FUN_4157a7c4(&local_3c,&local_30);
          iVar2 = iVar15 + 1;
          pcVar5 = strdup((char *)(*(int *)(local_3c + 0xc) + local_3c));
          *(char **)(this_00 + iVar15 * 4) = pcVar5;
          FUN_414d7bbc(&local_3c);
          FUN_414d7bbc((QByteArray *)&local_40);
        }
        FUN_414d7bbc(&local_44);
      }
      FUN_415785a0(auStack_48);
    }
    local_40 = (QByteArray *)QArrayData::shared_null;
    pQVar13 = (QByteArray *)0x0;
    if (*(int *)(*(int *)(param_1 + 0x94) + 4) != 0) {
      FUN_414dc7d4(&local_30,param_1 + 0x94);
      pQVar13 = local_30;
      local_30 = local_40;
      local_40 = pQVar13;
      FUN_414d7bbc(&local_30);
      pQVar13 = local_40 + *(int *)(local_40 + 0xc);
    }
    iVar15 = QString::indexOf(local_5c,0x2f,0,1);
    if (iVar15 == -1) {
      pcVar5 = getenv("PATH");
      sVar8 = 0xffffffff;
      if (pcVar5 != (char *)0x0) {
        sVar8 = strlen(pcVar5);
      }
      QString::fromLocal8Bit_helper((QString *)&local_3c,pcVar5,sVar8);
      if (*(int *)(local_3c + 4) == 0) {
        iVar15 = 0;
        pvVar9 = (void *)0x0;
      }
      else {
        QString::split(&local_38,(QString *)&local_3c,0x3a,1,1);
        if (*(int *)(local_38 + 0xc) == *(int *)(local_38 + 8)) {
          iVar15 = 0;
          pvVar9 = (void *)0x0;
        }
        else {
          iVar15 = *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8);
          if (0x1ffffffe < iVar15 + 1U) {
            __cxa_throw_bad_array_new_length();
            FUN_414dac86(&local_38);
            FUN_414d7bdc(&local_3c);
            FUN_414d7bbc(&local_40);
LAB_4157a106:
            FUN_414d7bbc(&local_4c);
            do {
              __cxa_end_cleanup();
              operator_delete(this_00);
            } while( true );
          }
          pvVar9 = operator_new__((iVar15 + 1U) * 4);
          *(undefined4 *)((int)pvVar9 + iVar15 * 4) = 0;
          for (iVar16 = 0; iVar16 < *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8);
              iVar16 = iVar16 + 1) {
            FUN_414dc7d4((QByteArray *)&local_30,
                         local_38 + (*(int *)(local_38 + 8) + iVar16) * 4 + 0x10);
            iVar10 = QByteArray::endsWith((QByteArray *)&local_30,'/');
            if (iVar10 == 0) {
              QByteArray::append((QByteArray *)&local_30,'/');
            }
            QByteArray::append((QByteArray *)&local_30,(QByteArray *)&local_4c);
            pcVar5 = strdup((char *)(local_30 + *(int *)(local_30 + 0xc)));
            *(char **)((int)pvVar9 + iVar16 * 4) = pcVar5;
            FUN_414d7bbc((QByteArray *)&local_30);
          }
        }
        FUN_414dac86(&local_38);
      }
      FUN_414d7bdc(&local_3c);
    }
    else {
      iVar15 = 0;
      pvVar9 = (void *)0x0;
    }
    FUN_4157951c();
    QMutex::lock();
    _Var11 = fork();
    if (_Var11 == 0) {
      FUN_415787aa(param_1,pQVar13,pvVar9,local_68,this_00);
                    /* WARNING: Subroutine does not return */
      _exit(-1);
    }
    __errno_location();
    free(local_58);
    for (iVar16 = 1;
        iVar16 <= *(int *)(*(int *)(param_1 + 0x13c) + 0xc) -
                  *(int *)(*(int *)(param_1 + 0x13c) + 8); iVar16 = iVar16 + 1) {
      free(*(void **)(local_68 + iVar16 * 4));
    }
    for (pQVar13 = this_00; local_6c = 0, pQVar13 != this_00 + iVar2 * 4; pQVar13 = pQVar13 + 4) {
      free(*(void **)pQVar13);
    }
    for (; local_6c < iVar15; local_6c = local_6c + 1) {
      free(*(void **)((int)pvVar9 + local_6c * 4));
    }
    operator_delete__(local_68);
    if (this_00 != (QByteArray *)0x0) {
      operator_delete__(this_00);
    }
    if (pvVar9 != (void *)0x0) {
      operator_delete__(pvVar9);
    }
    if (_Var11 < 0) {
      FUN_4157951c();
      QMutex::unlock();
      QProcess::setProcessState((QProcess *)pQVar14,0);
      *(undefined4 *)(param_1 + 0x8c) = 0;
      uVar18 = 0xffff;
      QMetaObject::tr((char *)&local_3c,(char *)&QProcess::staticMetaObject,0x41684f29);
      qt_error_string((int)&local_38);
      QString::arg((QString *)&local_30,&local_3c,&local_38,0,CONCAT22(uVar18,0x20));
      QIODevice::setErrorString(pQVar14,(QString *)&local_30);
      FUN_414d7bdc((QString *)&local_30);
      FUN_414d7bdc(&local_38);
      FUN_414d7bdc(&local_3c);
      QProcess::error((QProcess *)pQVar14,*(undefined4 *)(param_1 + 0x8c));
      FUN_4155ac3e(param_1);
    }
    else {
      uVar12 = FUN_4157951c();
      FUN_41579b78(uVar12,_Var11,pQVar14);
      *(__pid_t *)(param_1 + 0x98) = _Var11;
      *(__pid_t *)(param_1 + 0x9c) = _Var11 >> 0x1f;
      FUN_4157951c();
      QMutex::unlock();
      iVar2 = *(int *)(param_1 + 0x14c);
      uVar3 = fcntl(iVar2,3);
      fcntl(iVar2,4,uVar3 | 0x800);
      FUN_415783fe(*(undefined4 *)(param_1 + 0x148));
      *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
      if (*(int *)(param_1 + 0xcc) != -1) {
        FUN_415783fe();
        *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
      }
      iVar2 = *(int *)(param_1 + 0xd0);
      if (iVar2 != -1) {
        uVar3 = fcntl(iVar2,3);
        fcntl(iVar2,4,uVar3 | 0x800);
      }
      if (*(int *)(param_1 + 0x100) != -1) {
        FUN_415783fe();
        *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
      }
      iVar2 = *(int *)(param_1 + 0xfc);
      if (iVar2 != -1) {
        uVar3 = fcntl(iVar2,3);
        fcntl(iVar2,4,uVar3 | 0x800);
      }
      if (*(int *)(param_1 + 0x130) != -1) {
        FUN_415783fe();
        *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
      }
      iVar2 = *(int *)(param_1 + 300);
      if (iVar2 != -1) {
        uVar3 = fcntl(iVar2,3);
        fcntl(iVar2,4,uVar3 | 0x800);
      }
    }
    FUN_414d7bbc(&local_40);
    FUN_414d7bbc(&local_4c);
  }
  return;
}
