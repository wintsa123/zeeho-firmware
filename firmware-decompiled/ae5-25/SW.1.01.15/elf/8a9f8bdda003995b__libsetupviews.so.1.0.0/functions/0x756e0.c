// 功能：功能未能确认；可见对 UsbControl::getInstance、UsbControl::setUsbBcMode 的调用。
// 名称：exeBCMode
// 地址：0x756e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFactoryPage::exeBCMode(QString const&) */

void __thiscall SetupFactoryPage::exeBCMode(SetupFactoryPage *this,QString *param_1)

{
  uint uVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar1 = UsbControl::getInstance();
  iVar2 = operator==(param_1,(QString *)&SetupStrIdConst::setupBCMode0);
  if (iVar2 == 0) {
    iVar2 = operator==(param_1,(QString *)&SetupStrIdConst::setupBCMode1);
    if (iVar2 == 0) {
      iVar2 = operator==(param_1,(QString *)&SetupStrIdConst::setupBCMode2);
      if (iVar2 == 0) {
        iVar2 = operator==(param_1,(QString *)&SetupStrIdConst::setupBCMode3);
        if (iVar2 == 0) {
          iVar2 = operator==(param_1,(QString *)&SetupStrIdConst::setupBCMode4);
          if (iVar2 == 0) {
            iVar2 = operator==(param_1,(QString *)&SetupStrIdConst::setupBCMode5);
            if (iVar2 == 0) {
              iVar2 = operator==(param_1,(QString *)&SetupStrIdConst::setupBCMode6);
              if (iVar2 == 0) {
                return;
              }
              UsbControl::setUsbBcMode(uVar1,1);
              local_2c = 1;
              uStack_28 = 0x20e;
              local_24 = "src/setupitems/factorypage.cpp";
              local_20 = "void SetupFactoryPage::exeBCMode(const QString&)";
              local_1c = "default";
              QMessageLogger::debug();
              pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Factorypage]");
              QDebug::operator<<(pQVar3,"Set USB 1 SDP MODE.");
            }
            else {
              UsbControl::setUsbBcMode(uVar1,1);
              local_2c = 1;
              uStack_28 = 0x20b;
              local_24 = "src/setupitems/factorypage.cpp";
              local_20 = "void SetupFactoryPage::exeBCMode(const QString&)";
              local_1c = "default";
              QMessageLogger::debug();
              pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
              pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Factorypage]");
              QDebug::operator<<(pQVar3,"Set USB 1 DCP MODE.");
            }
          }
          else {
            UsbControl::setUsbBcMode(uVar1,1);
            local_2c = 1;
            uStack_28 = 0x208;
            local_24 = "src/setupitems/factorypage.cpp";
            local_20 = "void SetupFactoryPage::exeBCMode(const QString&)";
            local_1c = "default";
            QMessageLogger::debug();
            pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
            pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Factorypage]");
            QDebug::operator<<(pQVar3,"Set USB 1 CDP MODE.");
          }
        }
        else {
          UsbControl::setUsbBcMode(uVar1,0);
          local_2c = 1;
          uStack_28 = 0x205;
          local_24 = "src/setupitems/factorypage.cpp";
          local_20 = "void SetupFactoryPage::exeBCMode(const QString&)";
          local_1c = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Factorypage]");
          QDebug::operator<<(pQVar3,"Set USB 0 SDP MODE.");
        }
      }
      else {
        UsbControl::setUsbBcMode(uVar1,0);
        local_2c = 1;
        uStack_28 = 0x202;
        local_24 = "src/setupitems/factorypage.cpp";
        local_20 = "void SetupFactoryPage::exeBCMode(const QString&)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Factorypage]");
        QDebug::operator<<(pQVar3,"Set USB 0 DCP MODE.");
      }
    }
    else {
      UsbControl::setUsbBcMode(uVar1,0);
      local_2c = 1;
      uStack_28 = 0x1ff;
      local_24 = "src/setupitems/factorypage.cpp";
      local_20 = "void SetupFactoryPage::exeBCMode(const QString&)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Factorypage]");
      QDebug::operator<<(pQVar3,"Set USB 0 CDP MODE.");
    }
  }
  else {
    UsbControl::setUsbBcMode(uVar1,0);
    UsbControl::setUsbBcMode(uVar1,1);
    local_2c = 1;
    uStack_28 = 0x1fc;
    local_24 = "src/setupitems/factorypage.cpp";
    local_20 = "void SetupFactoryPage::exeBCMode(const QString&)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Factorypage]");
    QDebug::operator<<(pQVar3,"Set USB ALL PORT TO CDP MODE.");
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
