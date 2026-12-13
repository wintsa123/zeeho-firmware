// 功能：SetupDrivingPage：设置 CameraFormat。
// 名称：setCameraFormat
// 地址：0x73990
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrivingPage::setCameraFormat(QString) */

undefined4 __thiscall SetupDrivingPage::setCameraFormat(undefined4 param_1,QString *param_2)

{
  SPPlatformControl *pSVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 uVar4;
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_34 = -1;
  pSVar1 = (SPPlatformControl *)spplfctrl::SPPlatformControl::GetInstance();
  if (pSVar1 == (SPPlatformControl *)0x0) {
    local_2c = 1;
    uStack_28 = 0x11b;
    local_24 = "src/setupitems/drivingpage.cpp";
    local_20 = "int SetupDrivingPage::setCameraFormat(QString)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupdrivingpage]");
    QDebug::operator<<(pQVar2,"get SPPlatformControl instance failed!");
    QDebug::~QDebug(aQStack_30);
    return 0xffffffff;
  }
  iVar3 = operator==(param_2,(QString *)&SetupStrIdConst::setupSDNTSC);
  if (iVar3 == 0) {
    iVar3 = operator==(param_2,(QString *)&SetupStrIdConst::setupSDPAL);
    if (iVar3 == 0) {
      iVar3 = operator==(param_2,(QString *)&SetupStrIdConst::setupAHDNTSC);
      if (iVar3 == 0) {
        iVar3 = operator==(param_2,(QString *)&SetupStrIdConst::setupAHDPAL);
        if (iVar3 == 0) {
          local_2c = 1;
          uStack_28 = 0x157;
          local_24 = "src/setupitems/drivingpage.cpp";
          local_20 = "int SetupDrivingPage::setCameraFormat(QString)";
          local_1c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupdrivingpage]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,-1);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,-1);
          QDebug::operator<<(pQVar2," no item is selected,can not read and write the value!");
        }
        else {
          iVar3 = (**(code **)(*(int *)pSVar1 + 0x80))(pSVar1,3,0xb2,1);
          if (iVar3 == 0) {
            iVar3 = (**(code **)(*(int *)pSVar1 + 0x74))(pSVar1,0xb2,1,&local_34);
            if (iVar3 == 0) goto LAB_00073a4c;
            local_2c = 1;
            uStack_28 = 0x150;
            local_24 = "src/setupitems/drivingpage.cpp";
            local_20 = "int SetupDrivingPage::setCameraFormat(QString)";
            local_1c = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupdrivingpage]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
            QDebug::operator<<(pQVar2," can not read the value");
          }
          else {
            local_2c = 1;
            uStack_28 = 0x154;
            local_24 = "src/setupitems/drivingpage.cpp";
            local_20 = "int SetupDrivingPage::setCameraFormat(QString)";
            local_1c = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupdrivingpage]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
            QDebug::operator<<(pQVar2," can not write the value");
          }
        }
      }
      else {
        iVar3 = (**(code **)(*(int *)pSVar1 + 0x80))(pSVar1,2,0xb2,1);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(*(int *)pSVar1 + 0x74))(pSVar1,0xb2,1,&local_34);
          if (iVar3 == 0) goto LAB_00073a4c;
          local_2c = 1;
          uStack_28 = 0x142;
          local_24 = "src/setupitems/drivingpage.cpp";
          local_20 = "int SetupDrivingPage::setCameraFormat(QString)";
          local_1c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupdrivingpage]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
          QDebug::operator<<(pQVar2," can not read the value");
        }
        else {
          local_2c = 1;
          uStack_28 = 0x146;
          local_24 = "src/setupitems/drivingpage.cpp";
          local_20 = "int SetupDrivingPage::setCameraFormat(QString)";
          local_1c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupdrivingpage]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
          QDebug::operator<<(pQVar2," can not write the value");
        }
      }
    }
    else {
      iVar3 = (**(code **)(*(int *)pSVar1 + 0x80))(pSVar1,1,0xb2);
      if (iVar3 == 0) {
        iVar3 = (**(code **)(*(int *)pSVar1 + 0x74))(pSVar1,0xb2,1,&local_34);
        if (iVar3 == 0) goto LAB_00073a4c;
        local_2c = 1;
        uStack_28 = 0x134;
        local_24 = "src/setupitems/drivingpage.cpp";
        local_20 = "int SetupDrivingPage::setCameraFormat(QString)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupdrivingpage]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
        QDebug::operator<<(pQVar2," can not read the value");
      }
      else {
        local_2c = 1;
        uStack_28 = 0x137;
        local_24 = "src/setupitems/drivingpage.cpp";
        local_20 = "int SetupDrivingPage::setCameraFormat(QString)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupdrivingpage]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
        QDebug::operator<<(pQVar2," can not write the value");
      }
    }
  }
  else {
    iVar3 = (**(code **)(*(int *)pSVar1 + 0x80))(pSVar1,0,0xb2,1);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*(int *)pSVar1 + 0x74))(pSVar1,0xb2,1,&local_34);
      if (iVar3 == 0) {
LAB_00073a4c:
        uVar4 = 1;
        goto LAB_00073a4e;
      }
      local_2c = 1;
      uStack_28 = 0x127;
      local_24 = "src/setupitems/drivingpage.cpp";
      local_20 = "int SetupDrivingPage::setCameraFormat(QString)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupdrivingpage]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
      QDebug::operator<<(pQVar2," can not read the value");
    }
    else {
      local_2c = 1;
      uStack_28 = 0x12a;
      local_24 = "src/setupitems/drivingpage.cpp";
      local_20 = "int SetupDrivingPage::setCameraFormat(QString)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupdrivingpage]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
      QDebug::operator<<(pQVar2," can not write the value");
    }
  }
  uVar4 = 0xffffffff;
  QDebug::~QDebug(aQStack_30);
LAB_00073a4e:
  local_2c = 1;
  uStack_28 = 0x15a;
  local_24 = "src/setupitems/drivingpage.cpp";
  local_20 = "int SetupDrivingPage::setCameraFormat(QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupdrivingpage]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"read value = ");
  QDebug::operator<<(pQVar2,local_34);
  QDebug::~QDebug(aQStack_30);
  spplfctrl::SPPlatformControl::ReleaseInstance(pSVar1);
  return uVar4;
}
