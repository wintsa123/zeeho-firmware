// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFile::QFile、QFile::open、QIODevice::read、QFileDevice::seek、QFileDevice::pos，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_0001acc8，根据条件分支处理。
// 名称：FUN_0001aa40
// 地址：0x1aa40
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

uint * FUN_0001aa40(uint *param_1,QString *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  QString *pQVar8;
  uint uVar9;
  longlong lVar10;
  uint *local_80;
  QString aQStack_7c [4];
  int local_78;
  ushort local_72;
  ushort local_70;
  QFile aQStack_6c [8];
  ushort local_64;
  ushort local_62;
  ushort local_60;
  ushort local_56;
  ushort local_52;
  ushort local_50;
  ushort local_4e;
  uint local_4c;
  uint local_44;
  uint local_40;
  uint local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  QFile::QFile(aQStack_6c,param_2);
  *param_1 = (uint)&QArrayData::shared_null;
  iVar2 = QFile::open(aQStack_6c,1);
  if ((iVar2 == 0) || (lVar10 = QIODevice::read((char *)aQStack_6c,0xc), lVar10 != 0xc))
  goto LAB_0001acc8;
  local_60 = local_60 << 8 | local_60 >> 8;
  local_64 = local_64 << 8 | local_64 >> 8;
  local_62 = local_62 << 8 | local_62 >> 8;
  if ((local_64 != 1) || (local_62 != 0)) goto LAB_0001acc8;
  for (iVar2 = 0; iVar2 < (int)(uint)local_60; iVar2 = iVar2 + 1) {
    lVar10 = QIODevice::read((char *)aQStack_6c,0x10);
    if (lVar10 != 0x10) goto LAB_0001acc8;
    if ((local_4c << 0x18 | (local_4c >> 8 & 0xff) << 0x10 | (local_4c >> 0x10 & 0xff) << 8 |
        local_4c >> 0x18) == 0x6e616d65) {
      local_40 = local_40 << 0x18 | (local_40 >> 8 & 0xff) << 0x10 | (local_40 >> 0x10 & 0xff) << 8
                 | local_40 >> 0x18;
      local_44 = local_44 << 0x18 | (local_44 >> 8 & 0xff) << 0x10 | (local_44 >> 0x10 & 0xff) << 8
                 | local_44 >> 0x18;
      QFileDevice::seek(ZEXT48(aQStack_6c));
      lVar10 = QIODevice::read((char *)aQStack_6c,6);
      if (lVar10 != 6) goto LAB_0001acc8;
      iVar2 = 0;
      local_72 = local_72 << 8 | local_72 >> 8;
      local_70 = local_70 << 8 | local_70 >> 8;
      goto LAB_0001ab22;
    }
  }
  goto LAB_0001ac5c;
LAB_0001ab22:
  if ((int)(uint)local_72 <= iVar2) goto LAB_0001ac5c;
  lVar10 = QIODevice::read((char *)aQStack_6c,0xc);
  if (lVar10 != 0xc) goto LAB_0001acc8;
  local_52 = local_52 << 8 | local_52 >> 8;
  uVar9 = (uint)local_52;
  if (uVar9 == 1) {
    local_50 = local_50 << 8 | local_50 >> 8;
    local_4e = local_4e << 8 | local_4e >> 8;
    QFileDevice::pos();
    QFileDevice::seek(CONCAT44(extraout_r1,aQStack_6c));
    QIODevice::read(CONCAT44(aQStack_6c,&local_80));
    if (local_80[1] != 0) {
      if ((local_56 & 0xfdff) == 0x100) {
        uVar1 = local_50 >> 1;
        QString::resize((int)param_1);
        puVar5 = (uint *)*param_1;
        if ((1 < *puVar5) || (puVar5[3] != 0x10)) {
          QString::reallocData((uint)param_1,(bool)((char)puVar5[1] + '\x01'));
        }
        uVar9 = *param_1;
        iVar2 = *(int *)(uVar9 + 0xc);
        if ((1 < *local_80) || (local_80[3] != 0x10)) {
          if (*local_80 == 0) {
            uVar3 = 2;
          }
          else {
            uVar3 = 0;
          }
          if (*(char *)((int)local_80 + 0xb) < '\0') {
            uVar3 = uVar3 | 1;
          }
          QByteArray::reallocData(&local_80,local_80[1] + 1,uVar3);
        }
        puVar6 = (ushort *)((int)local_80 + local_80[3]);
        puVar7 = (ushort *)(uVar9 + iVar2);
        for (iVar4 = 0; iVar4 < (int)(uint)uVar1; iVar4 = iVar4 + 1) {
          *puVar7 = *puVar6 << 8 | *puVar6 >> 8;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        FUN_0001ad46(&local_80);
        goto LAB_0001acc8;
      }
      if (local_56 != 0) {
        local_3c[1] = 0x195;
        pQVar8 = aQStack_7c;
        local_34 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/fontdatabases/basic/qbasicfontdatabase.cpp"
        ;
        local_30 = "static QString QBasicFontDatabase::fontNameFromTTFile(const QString&)";
        local_2c = "default";
        local_3c[0] = uVar9;
        QDir::toNativeSeparators(pQVar8);
        FUN_0001ad74(&local_78,pQVar8);
        QMessageLogger::warning
                  ((char *)local_3c,"Could not retrieve Font name from file: %s",
                   *(int *)(local_78 + 0xc) + local_78);
        FUN_0001ad46(&local_78);
        goto LAB_0001ac50;
      }
      uVar9 = 0;
      goto LAB_0001ac36;
    }
    QFileDevice::seek(CONCAT44(local_80,aQStack_6c));
    FUN_0001ad46(&local_80);
  }
  iVar2 = iVar2 + 1;
  goto LAB_0001ab22;
  while (uVar9 = uVar9 + 1, uVar9 < local_80[1]) {
LAB_0001ac36:
    if (*(char *)((int)local_80 + uVar9 + local_80[3]) == '\0') break;
  }
  pQVar8 = (QString *)local_3c;
  FUN_0001ad88(pQVar8);
  uVar9 = *param_1;
  *param_1 = local_3c[0];
  local_3c[0] = uVar9;
LAB_0001ac50:
  FUN_0001adaa(pQVar8);
  FUN_0001ad46(&local_80);
LAB_0001ac5c:
  QFileDevice::close();
LAB_0001acc8:
  QFile::~QFile(aQStack_6c);
  return param_1;
}
