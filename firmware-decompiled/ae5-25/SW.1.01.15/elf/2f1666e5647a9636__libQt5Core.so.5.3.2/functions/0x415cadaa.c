// 功能：实现 mimeTypeForFile：处理相关业务逻辑；调用 QMimeDatabase::mimeTypeForFile、FUN_414de02c、QFileInfo::isDir、FUN_414dabe4、FUN_414f8bc8，使用字符串 "inode/directory"，并访问全局量 LAB_415cadf8，根据条件分支处理。
// 名称：mimeTypeForFile
// 地址：0x415cadaa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeDatabase::mimeTypeForFile(QFileInfo const&, QMimeDatabase::MatchMode) const */

QIODevice *
QMimeDatabase::mimeTypeForFile(QIODevice *param_1,int *param_2,QFileInfo *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_ac [4];
  int local_a8 [2];
  QFile aQStack_a0 [8];
  int local_98;
  undefined4 uStack_94;
  int local_90;
  undefined4 uStack_8c;
  uint local_80;

  FUN_414de02c(auStack_ac,*param_2 + 8);
  iVar1 = QFileInfo::isDir(param_3);
  if (iVar1 != 0) {
    iVar1 = *param_2;
    FUN_414dabe4((QString *)&local_90,"inode/directory");
    FUN_414f8bc8(&local_98,local_90,uStack_8c);
    FUN_415ca518(param_1,iVar1,&local_98);
    FUN_414d7bdc(&local_98);
    goto LAB_415cadf8;
  }
  QFileInfo::absoluteFilePath();
  QFile::QFile(aQStack_a0,(QString *)&local_90);
  FUN_414d7bdc((QString *)&local_90);
  QFile::fileName();
  QString::toLocal8Bit_helper
            ((QString *)local_a8,(QChar *)(*(int *)(local_90 + 0xc) + local_90),
             *(int *)(local_90 + 4));
  FUN_414d7bdc((QString *)&local_90);
  iVar1 = FUN_415dc820(*(int *)(local_a8[0] + 0xc) + local_a8[0],(QString *)&local_90);
  if (iVar1 == 0) {
    local_80 = local_80 & 0xf000;
    if (local_80 == 0x2000) {
      iVar1 = *param_2;
      piVar2 = local_a8 + 1;
      FUN_414dabe4(&local_98,"inode/chardevice");
      FUN_414f8bc8(piVar2,local_98,uStack_94);
      FUN_415ca518(param_1,iVar1,piVar2);
    }
    else if (local_80 == 0x6000) {
      iVar1 = *param_2;
      piVar2 = local_a8 + 1;
      FUN_414dabe4(&local_98,"inode/blockdevice");
      FUN_414f8bc8(piVar2,local_98,uStack_94);
      FUN_415ca518(param_1,iVar1,piVar2);
    }
    else if (local_80 == 0x1000) {
      iVar1 = *param_2;
      piVar2 = local_a8 + 1;
      FUN_414dabe4(&local_98,"inode/fifo");
      FUN_414f8bc8(piVar2,local_98,uStack_94);
      FUN_415ca518(param_1,iVar1,piVar2);
    }
    else {
      if (local_80 != 0xc000) goto LAB_415caf0c;
      iVar1 = *param_2;
      piVar2 = local_a8 + 1;
      FUN_414dabe4(&local_98,"inode/socket");
      FUN_414f8bc8(piVar2,local_98,uStack_94);
      FUN_415ca518(param_1,iVar1,piVar2);
    }
LAB_415caf9c:
    FUN_414d7bdc(piVar2);
  }
  else {
LAB_415caf0c:
    local_a8[1] = 0;
    if (param_4 == 1) {
      piVar2 = &local_98;
      FUN_415ca284(auStack_ac);
      QFileInfo::absoluteFilePath();
      mimeTypeForFile(param_1,param_2,piVar2,1);
      goto LAB_415caf9c;
    }
    if (param_4 != 2) {
      piVar2 = &local_98;
      if (param_4 == 0) {
        QFile::open(aQStack_a0,1);
        iVar1 = *param_2;
        QFileInfo::absoluteFilePath();
        FUN_415cab58(param_1,iVar1,piVar2,aQStack_a0,local_a8 + 1);
      }
      else {
        iVar1 = *param_2;
        local_98 = *(int *)(iVar1 + 4);
        FUN_414d5462();
        FUN_415ca518(param_1,iVar1,piVar2);
      }
      goto LAB_415caf9c;
    }
    iVar1 = QFile::open(aQStack_a0,1);
    if (iVar1 == 0) {
      iVar1 = *param_2;
      piVar2 = &local_98;
      local_98 = *(int *)(iVar1 + 4);
      FUN_414d5462();
      FUN_415ca518(param_1,iVar1,piVar2);
      goto LAB_415caf9c;
    }
    FUN_415ca284(auStack_ac);
    mimeTypeForData(param_1);
  }
  FUN_414d7bbc((QString *)local_a8);
  QFile::~QFile(aQStack_a0);
LAB_415cadf8:
  FUN_415ca284(auStack_ac);
  return param_1;
}
