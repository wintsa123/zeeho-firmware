// 功能：QPlatformFontDatabase：注册 QPF2Font。
// 名称：registerQPF2Font
// 地址：0x41b55198
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::registerQPF2Font(QByteArray const&, void*) */

void QPlatformFontDatabase::registerQPF2Font(QByteArray *param_1,void *param_2)

{
  QTextStream *this;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uchar *puVar5;
  int iVar6;
  undefined4 local_90;
  int local_70;
  int local_6c;
  QSupportedWritingSystems aQStack_68 [4];
  undefined4 *local_64;
  QTextStream *local_60 [4];
  QVariant aQStack_50 [16];
  undefined4 *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  iVar4 = *(int *)param_1;
  if (*(int *)(iVar4 + 4) != 0) {
    puVar5 = (uchar *)(iVar4 + *(int *)(iVar4 + 0xc));
    iVar4 = QFontEngineQPA::verifyHeader(puVar5,*(int *)(iVar4 + 4));
    if (iVar4 == 0) {
      local_40 = (undefined4 *)0x1;
      uStack_3c = 99;
      local_38 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qplatformfontdatabase.cpp";
      local_34 = "static void QPlatformFontDatabase::registerQPF2Font(const QByteArray&, void*)";
      local_30 = "default";
      QMessageLogger::debug();
      this = local_60[0];
      QString::fromUtf8_helper((char *)aQStack_50,0x41bcf2ea);
      QTextStream::operator<<(this,(QString *)aQStack_50);
      FUN_41ad6ade(aQStack_50);
      if (local_60[0][0x14] != (QTextStream)0x0) {
        QTextStream::operator<<(local_60[0],' ');
      }
      FUN_41ad6ecc((QVariant *)local_60);
    }
    else {
      QFontEngineQPA::extractHeaderField((QFontEngineQPA *)&local_40,puVar5,0);
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)&local_40);
      QFontEngineQPA::extractHeaderField((QFontEngineQPA *)&local_40,puVar5,0x10);
      iVar4 = ::QVariant::toInt((bool *)&local_40);
      ::QVariant::~QVariant((QVariant *)&local_40);
      QFontEngineQPA::extractHeaderField((QFontEngineQPA *)local_60,puVar5,0x11);
      QFontEngineQPA::extractHeaderField((QFontEngineQPA *)aQStack_50,puVar5,0x12);
      QFontEngineQPA::extractHeaderField((QFontEngineQPA *)&local_40,puVar5,0x14);
      ::QVariant::toByteArray();
      ::QVariant::~QVariant((QVariant *)&local_40);
      if ((*(int *)(local_70 + 4) != 0) && (iVar4 != 0)) {
        iVar1 = ::QVariant::type();
        if ((iVar1 == 2) || (iVar1 = ::QVariant::type(), iVar1 == 3)) {
          local_90 = ::QVariant::toInt((bool *)local_60);
        }
        else {
          local_90 = 0x32;
        }
        uVar2 = ::QVariant::toInt((bool *)aQStack_50);
        QSupportedWritingSystems::QSupportedWritingSystems(aQStack_68);
        for (iVar1 = 0; iVar1 < *(int *)(local_6c + 4); iVar1 = iVar1 + 1) {
          iVar6 = 0;
          uVar3 = (uint)*(byte *)(local_6c + iVar1 + *(int *)(local_6c + 0xc));
          do {
            if ((int)(uVar3 << 0x1f) < 0) {
              QSupportedWritingSystems::setSupported(aQStack_68,iVar6 + iVar1 * 8,1);
            }
            iVar6 = iVar6 + 1;
            uVar3 = uVar3 >> 1;
          } while (iVar6 != 8);
        }
        local_64 = &QArrayData::shared_null;
        local_40 = local_64;
        registerFont(&local_70,&local_64,(QVariant *)&local_40,local_90,uVar2,100,1,0,iVar4,0,
                     aQStack_68,param_2);
        FUN_41ad6ade((QVariant *)&local_40);
        FUN_41ad6ade(&local_64);
        QSupportedWritingSystems::~QSupportedWritingSystems(aQStack_68);
      }
      FUN_41adc2cc(&local_6c);
      ::QVariant::~QVariant(aQStack_50);
      ::QVariant::~QVariant((QVariant *)local_60);
      FUN_41ad6ade(&local_70);
    }
  }
  return;
}
