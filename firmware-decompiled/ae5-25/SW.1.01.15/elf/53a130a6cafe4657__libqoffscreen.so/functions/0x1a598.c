// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001b4a4、FT_New_Face、FT_New_Memory_Face、QBasicFontDatabase::addTTFile、QMessageLogger::debug，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_0001f340，根据条件分支处理。
// 名称：FUN_0001a598
// 地址：0x1a598
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001a598(undefined4 *param_1,int *param_2,int *param_3,QSupportedWritingSystems *param_4)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  char *__s;
  int *local_50;
  QSupportedWritingSystems aQStack_4c [4];
  QSupportedWritingSystems aQStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar12 = 0;
  uVar3 = FUN_0001b4a4();
  *param_1 = &QListData::shared_null;
  do {
    iVar6 = *param_2;
    if (*(int *)(iVar6 + 4) == 0) {
      iVar6 = FT_New_Face(uVar3,*param_3 + *(int *)(*param_3 + 0xc),iVar12);
    }
    else {
      iVar6 = FT_New_Memory_Face(uVar3,iVar6 + *(int *)(iVar6 + 0xc),*(int *)(iVar6 + 4),iVar12,
                                 &local_50);
    }
    if (iVar6 != 0) {
      local_3c = (undefined4 *)0x1;
      local_38 = 0xef;
      local_34 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/fontdatabases/basic/qbasicfontdatabase.cpp"
      ;
      local_30 =
      "static QStringList QBasicFontDatabase::addTTFile(const QByteArray&, const QByteArray&, QSupportedWritingSystems*)"
      ;
      local_2c = "default";
      QMessageLogger::debug();
      uVar3 = FUN_0001adde(&local_44,"FT_New_Face failed with index");
      uVar3 = FUN_0001adc4(uVar3,iVar12);
      puVar4 = (undefined4 *)FUN_0001adde(uVar3,&DAT_0001f340);
      hex((QTextStream *)*puVar4);
      FUN_0001adc4(puVar4,iVar6);
      FUN_0001af20(&local_44);
      return param_1;
    }
    iVar6 = *local_50;
    uVar7 = local_50[3];
    uVar9 = local_50[2];
    if ((uVar7 & 2) == 0) {
      uVar11 = 0x32;
    }
    else {
      uVar11 = 0x4b;
    }
    QSupportedWritingSystems::QSupportedWritingSystems(aQStack_4c);
    for (iVar5 = 0; iVar5 < local_50[9]; iVar5 = iVar5 + 1) {
      iVar8 = *(int *)(*(int *)(local_50[10] + iVar5 * 4) + 4);
      if ((iVar8 == 0x41444243) || (iVar8 == 0x73796d62)) {
        QSupportedWritingSystems::setSupported(aQStack_4c,0x1e,1);
        if (param_4 != (QSupportedWritingSystems *)0x0) {
          QSupportedWritingSystems::setSupported(param_4,0x1e,1);
        }
        break;
      }
    }
    iVar5 = FT_Get_Sfnt_Table(local_50,2);
    if (iVar5 != 0) {
      local_3c = *(undefined4 **)(iVar5 + 0x2c);
      local_38 = *(undefined4 *)(iVar5 + 0x30);
      local_34 = *(char **)(iVar5 + 0x34);
      local_30 = *(char **)(iVar5 + 0x38);
      local_44 = *(undefined4 *)(iVar5 + 0x50);
      local_40 = *(undefined4 *)(iVar5 + 0x54);
      QPlatformFontDatabase::writingSystemsFromTrueTypeBits((uint *)aQStack_48,(uint *)&local_3c);
      QSupportedWritingSystems::operator=(aQStack_4c,aQStack_48);
      QSupportedWritingSystems::~QSupportedWritingSystems(aQStack_48);
      if (param_4 != (QSupportedWritingSystems *)0x0) {
        QSupportedWritingSystems::operator=(param_4,aQStack_4c);
      }
      uVar1 = *(ushort *)(iVar5 + 4);
      if (uVar1 != 0) {
        if (uVar1 < 0x15e) {
          uVar11 = 0x19;
        }
        else if (uVar1 < 0x1c2) {
          uVar11 = 0x32;
        }
        else if (uVar1 < 0x28a) {
          uVar11 = 0x3f;
        }
        else if (uVar1 < 0x2ee) {
          uVar11 = 0x4b;
        }
        else if (uVar1 < 1000) {
          uVar11 = 0x57;
        }
      }
      bVar2 = *(byte *)(iVar5 + 0x22);
      if (1 < bVar2) {
        if (bVar2 < 4) {
          uVar11 = 0x19;
        }
        else if (bVar2 < 6) {
          uVar11 = 0x32;
        }
        else if (bVar2 < 8) {
          uVar11 = 0x3f;
        }
        else if (bVar2 == 8) {
          uVar11 = 0x4b;
        }
        else if (bVar2 < 0xb) {
          uVar11 = 0x57;
        }
      }
    }
    FUN_0001ad88(aQStack_48,local_50[5],0xffffffff);
    puVar4 = operator_new(8);
    *puVar4 = &QArrayData::shared_null;
    iVar5 = *param_3;
    __s = (char *)(iVar5 + *(int *)(iVar5 + 0xc));
    if (__s == (char *)0x0) {
      iVar8 = 0;
    }
    else {
      for (iVar8 = 0; (*(int *)(iVar5 + 4) != iVar8 && (__s[iVar8] != '\0')); iVar8 = iVar8 + 1) {
      }
    }
    if ((__s != (char *)0x0) && (iVar8 == -1)) {
      strlen(__s);
    }
    QString::fromLocal8Bit_helper((char *)&local_3c,(int)__s);
    puVar10 = (undefined4 *)*puVar4;
    *puVar4 = local_3c;
    local_3c = puVar10;
    FUN_0001adaa(&local_3c);
    puVar4[1] = iVar12;
    iVar12 = iVar12 + 1;
    FUN_0001ad88(&local_44,local_50[6],0xffffffff);
    local_3c = &QArrayData::shared_null;
    QPlatformFontDatabase::registerFont
              (aQStack_48,&local_44,&local_3c,uVar11,uVar7 & 1,100,1,1,0,(uVar9 & 7) >> 2,aQStack_4c
               ,puVar4);
    FUN_0001adaa(&local_3c);
    FUN_0001adaa(&local_44);
    FUN_0001aee8(param_1,aQStack_48);
    FT_Done_Face(local_50);
    FUN_0001adaa(aQStack_48);
    QSupportedWritingSystems::~QSupportedWritingSystems(aQStack_4c);
    if (iVar6 <= iVar12) {
      return param_1;
    }
  } while( true );
}
