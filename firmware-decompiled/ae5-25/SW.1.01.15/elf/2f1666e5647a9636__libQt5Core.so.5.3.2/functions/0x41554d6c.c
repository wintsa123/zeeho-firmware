// 功能：实现 rename：处理相关业务逻辑；调用 QFile::rename、QMessageLogger::warning、FUN_41555a3c、FUN_41555b04、FUN_414d7bdc，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_4155520e，根据条件分支处理。
// 名称：rename
// 地址：0x41554d6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::rename(QString const&) */

uint __thiscall QFile::rename(QFile *this,QString *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  int *piVar8;
  QString *this_00;
  longlong lVar9;
  longlong lVar10;
  int iStack_1054;
  QString *pQStack_1050;
  QString aQStack_104c [4];
  QDir aQStack_1048 [4];
  undefined1 auStack_1044 [4];
  int iStack_1040;
  undefined *puStack_103c;
  QTemporaryFile aQStack_1038 [16];
  QDir *local_1028;
  undefined1 *local_1024;
  char *local_1020;
  char *local_101c;
  char *local_1018;

  piVar8 = *(int **)(this + 4);
  if (*(int *)(piVar8[0x2d] + 4) == 0) {
    local_1028 = (QDir *)0x1;
    local_1024 = (undefined1 *)0x228;
    local_1020 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfile.cpp";
    local_101c = "bool QFile::rename(const QString&)";
    local_1018 = "default";
    QMessageLogger::warning((char *)&local_1028,"QFile::rename: Empty or null file name");
    return 0;
  }
  this_00 = (QString *)(piVar8 + 0x2d);
  iVar2 = ::operator==(this_00,param_1);
  if (iVar2 != 0) {
    FUN_41555a3c(&local_1028,"Destination file is the same file.",0,0xffffffff);
    FUN_41555b04(piVar8,10,&local_1028);
    FUN_414d7bdc(&local_1028);
    return 0;
  }
  iVar2 = exists();
  if (iVar2 == 0) {
    FUN_41555a3c(&local_1028,"Source file does not exist.",0,0xffffffff);
    FUN_41555b04(piVar8,10,&local_1028);
    FUN_414d7bdc(&local_1028);
    return 0;
  }
  iVar2 = exists(param_1);
  if (iVar2 == 0) {
    QFileDevice::unsetError();
    (**(code **)(*(int *)this + 0x38))(this);
    iVar2 = QFileDevice::error((QFileDevice *)this);
    if (iVar2 != 0) {
      return 0;
    }
    piVar4 = (int *)(**(code **)(*piVar8 + 0x14))(piVar8);
    uVar5 = (**(code **)(*piVar4 + 0x30))(piVar4,param_1);
    if (uVar5 == 0) {
      iVar2 = (**(code **)(*(int *)this + 0x30))(this);
      if (iVar2 == 0) {
        QFile((QFile *)aQStack_1038,param_1);
        iVar2 = (**(code **)(*(int *)this + 0x34))(this,1);
        if (iVar2 != 0) {
          uVar5 = open((QFile *)aQStack_1038,10);
          if (uVar5 != 0) {
            do {
              lVar9 = QIODevice::read((char *)this,0x1000);
              if ((int)((ulonglong)lVar9 >> 0x20) < (int)(uint)((int)lVar9 == 0)) {
                if (lVar9 == -1) {
                  QIODevice::errorString();
                  FUN_41555b04(piVar8,10,&puStack_103c);
                  goto LAB_4155520e;
                }
                iVar2 = remove(this);
                if (iVar2 != 0) {
                  (**(code **)(*(int *)piVar8[0x20] + 0x6c))((int *)piVar8[0x20],param_1,iVar2);
                  pcVar7 = *(code **)(*(int *)this + 0x7c);
                  uVar6 = (**(code **)(*(int *)this + 0x78))(this);
                  (*pcVar7)(this,uVar6);
                  QFileDevice::unsetError();
                  setFileName(this,param_1);
                  uVar5 = 0;
                  goto LAB_4155524a;
                }
                FUN_41555a3c(&puStack_103c,"Cannot remove source file",0,0xffffffff);
                FUN_41555b04(piVar8,10,&puStack_103c);
                goto LAB_4155520e;
              }
              lVar10 = QIODevice::write((char *)aQStack_1038,lVar9);
            } while (lVar9 == lVar10);
            QIODevice::errorString();
            FUN_41555b04(piVar8,10,&puStack_103c);
LAB_4155520e:
            FUN_414d7bdc(&puStack_103c);
            remove((QFile *)aQStack_1038);
LAB_4155524a:
            (**(code **)(*(int *)this + 0x38))(this);
            ~QFile((QFile *)aQStack_1038);
            return (uVar5 ^ 1) & 0xff;
          }
          (**(code **)(*(int *)this + 0x38))(this);
        }
        QIODevice::isOpen((QIODevice *)aQStack_1038);
        QIODevice::errorString();
        FUN_41555b04(piVar8,10,&local_1028);
        FUN_414d7bdc(&local_1028);
        ~QFile((QFile *)aQStack_1038);
        return 0;
      }
      FUN_41555a3c(&local_1028,"Will not rename sequential file using block copy",0,0xffffffff);
      FUN_41555b04(piVar8,10,&local_1028);
      FUN_414d7bdc(&local_1028);
    }
    else {
      QFileDevice::unsetError();
      (**(code **)(*(int *)piVar8[0x20] + 0x6c))((int *)piVar8[0x20],param_1);
      QString::operator=(this_00,param_1);
    }
    return uVar5;
  }
  iVar3 = QString::compare(this_00,param_1,0);
  if (iVar3 != 0) {
LAB_41554ed4:
    FUN_41555a3c((QString *)&local_1028,"Destination file exists",0,0xffffffff);
    FUN_41555b04(piVar8,10,(QString *)&local_1028);
    FUN_414d7bdc((QString *)&local_1028);
    return 0;
  }
  FUN_41573570(aQStack_1038,this_00);
  FUN_41576f7e(&iStack_1040,aQStack_1038);
  FUN_41573570((QString *)&local_1028,param_1);
  FUN_41576f7e((QString *)&puStack_103c,(QString *)&local_1028);
  if (*(size_t *)(iStack_1040 + 4) == *(size_t *)(puStack_103c + 4)) {
    iVar3 = memcmp((void *)(*(int *)(iStack_1040 + 0xc) + iStack_1040),
                   puStack_103c + *(int *)(puStack_103c + 0xc),*(size_t *)(iStack_1040 + 4));
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = 1;
    }
  }
  FUN_414d7bbc((QString *)&puStack_103c);
  FUN_4154ead6((QString *)&local_1028);
  FUN_414d7bbc(&iStack_1040);
  FUN_4154ead6(aQStack_1038);
  if (iVar2 != 0) goto LAB_41554ed4;
  puStack_103c = &DAT_4167d188;
  local_1028 = (QDir *)piVar8[0x2d];
  if (1 < *(int *)local_1028 + 1U) {
    do {
      ExclusiveAccess(local_1028);
      bVar1 = (bool)hasExclusiveAccess(local_1028);
    } while (!bVar1);
    *(int *)local_1028 = *(int *)local_1028 + 1;
  }
  QString::append((QString *)&local_1028,(QString *)&puStack_103c);
  QTemporaryFile::QTemporaryFile(aQStack_1038,(QString *)&local_1028);
  FUN_414d7bdc((QString *)&local_1028);
  FUN_414d7bdc((QString *)&puStack_103c);
  QTemporaryFile::setAutoRemove(aQStack_1038,false);
  iVar2 = QTemporaryFile::open(aQStack_1038,3);
  if (iVar2 == 0) {
    QIODevice::errorString();
    FUN_41555b04(piVar8,10,(QString *)&local_1028);
  }
  else {
    QFileDevice::close();
    piVar4 = (int *)(**(code **)(*piVar8 + 0x14))(piVar8);
    pcVar7 = *(code **)(*piVar4 + 0x30);
    QTemporaryFile::fileName();
    iVar2 = (*pcVar7)(piVar4,(QString *)&local_1028);
    FUN_414d7bdc((QString *)&local_1028);
    if (iVar2 != 0) {
      uVar5 = rename((QFile *)aQStack_1038,param_1);
      if (uVar5 == 0) {
        QIODevice::errorString();
        FUN_41555b04(piVar8,10,(QString *)&local_1028);
        FUN_414d7bdc((QString *)&local_1028);
        iVar2 = rename((QFile *)aQStack_1038,this_00);
        if (iVar2 == 0) {
          QIODevice::errorString();
          FUN_41555a3c(&pQStack_1050,"Unable to restore from %1: %2",0,0xffffffff);
          QTemporaryFile::fileName();
          QDir::toNativeSeparators(aQStack_1048,aQStack_104c);
          QIODevice::errorString();
          local_1028 = aQStack_1048;
          local_1024 = auStack_1044;
          QString::multiArg((int)&iStack_1040,&pQStack_1050);
          QString::QString((QString *)&puStack_103c,
                           *(int *)(iStack_1040 + 4) + *(int *)(iStack_1054 + 4) + 1,0);
          local_1028 = (QDir *)(puStack_103c + *(int *)(puStack_103c + 0xc));
          FUN_414dac68(&iStack_1054,&local_1028);
          *(undefined2 *)local_1028 = 10;
          local_1028 = local_1028 + 2;
          FUN_414dac68(&iStack_1040,&local_1028);
          FUN_41555b04(piVar8,10,(QString *)&puStack_103c);
          FUN_414d7bdc((QString *)&puStack_103c);
          FUN_414d7bdc(&iStack_1040);
          FUN_414d7bdc(auStack_1044);
          FUN_414d7bdc(aQStack_1048);
          FUN_414d7bdc(aQStack_104c);
          FUN_414d7bdc(&pQStack_1050);
          FUN_414d7bdc(&iStack_1054);
          uVar5 = 0;
        }
      }
      else {
        (**(code **)(*(int *)piVar8[0x20] + 0x6c))((int *)piVar8[0x20],param_1);
        QString::operator=(this_00,param_1);
      }
      goto LAB_41554fc4;
    }
    FUN_41555a3c((QString *)&local_1028,"Error while renaming.",0,0xffffffff);
    FUN_41555b04(piVar8,10,(QString *)&local_1028);
  }
  uVar5 = 0;
  FUN_414d7bdc((QString *)&local_1028);
LAB_41554fc4:
  QTemporaryFile::~QTemporaryFile(aQStack_1038);
  return uVar5;
}
