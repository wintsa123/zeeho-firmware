// 功能：RideDataInfo：处理重绘事件。
// 名称：paintEvent
// 地址：0x13052c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::paintEvent(QPaintEvent*) */

void RideDataInfo::paintEvent(QPaintEvent *param_1)

{
  QPaintEvent QVar1;
  QPaintEvent QVar2;
  QDebug *pQVar3;
  int iVar4;
  QPainter aQStack_44 [4];
  QDebug aQStack_40 [4];
  QFont aQStack_3c [8];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QPainter::QPainter(aQStack_44,(QPaintDevice *)(param_1 + 8));
  QFont::QFont(aQStack_3c);
  QString::QString((QString *)&local_34,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_3c);
  QString::~QString((QString *)&local_34);
  QPainter::save();
  QPainter::setRenderHint(aQStack_44,1);
  QVar2 = CurrentDataInfo::m_serviceExpireFlag;
  QVar1 = CurrentDataInfo::m_noBoundFlag;
  if (param_1[0xdb] == CurrentDataInfo::m_noBoundFlag) {
    if (param_1[0xdc] != CurrentDataInfo::m_serviceExpireFlag) {
      param_1[0xdc] = CurrentDataInfo::m_serviceExpireFlag;
      if (QVar2 == (QPaintEvent)0x0) goto LAB_001305f8;
      if ((*(int *)(param_1 + 0xc4) != 0) && (-1 < *(int *)(*(int *)(param_1 + 0xc4) + 8))) {
        QTimer::stop();
        local_34 = 1;
        uStack_30 = 0x1e8;
        local_2c = "../Menu/ZeehoSet/RideDataInfo.cpp";
        local_28 = "virtual void RideDataInfo::paintEvent(QPaintEvent*)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"paintEvent");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1e8);
        QDebug::operator<<(pQVar3,"m_timerLoad->stop");
        goto LAB_0013066c;
      }
    }
LAB_00130672:
    if (CurrentDataInfo::m_noBoundFlag == (QPaintEvent)0x0) {
      if (CurrentDataInfo::m_serviceExpireFlag != (QPaintEvent)0x0) goto LAB_00130682;
      if (param_1[0xd8] != (QPaintEvent)0x0) {
        drawLoading((RideDataInfo *)param_1,aQStack_44);
        goto LAB_0013070a;
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0x6c) + 0xc) - *(int *)(*(int *)(param_1 + 0x6c) + 8);
      if (iVar4 == 3) {
        paintTrangleTitle((RideDataInfo *)param_1,aQStack_44);
LAB_001306d4:
        if (CurrentDataInfo::m_serviceExpireFlag != (QPaintEvent)0x0) {
          drawServiceExpire((RideDataInfo *)param_1,aQStack_44);
        }
      }
      else {
        if (iVar4 == 5) {
          paintPentagonTitle((RideDataInfo *)param_1,aQStack_44);
          goto LAB_001306d4;
        }
        if (iVar4 == 6) {
          paintHexagonTitle((RideDataInfo *)param_1,aQStack_44);
          goto LAB_001306d4;
        }
      }
      if ((param_1[0xda] == (QPaintEvent)0x0) ||
         (iVar4 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar4 + 0x19) << 0x1e))) {
        paintMounthListV((RideDataInfo *)param_1,aQStack_44,*(int *)(param_1 + 0xbc));
      }
      else {
        paintMounthListH((RideDataInfo *)param_1,aQStack_44,*(int *)(param_1 + 0xbc));
      }
      goto LAB_0013070a;
    }
  }
  else {
    param_1[0xdb] = CurrentDataInfo::m_noBoundFlag;
    if (QVar1 == (QPaintEvent)0x0) {
      if (CurrentDataInfo::m_serviceExpireFlag == (QPaintEvent)0x0) {
LAB_001305f8:
        param_1[0xd8] = (QPaintEvent)0x0;
        setShowType((RideDataInfo *)param_1);
        requestData((RideDataInfo *)param_1);
        goto LAB_00130672;
      }
LAB_00130682:
      drawServiceExpire((RideDataInfo *)param_1,aQStack_44);
      goto LAB_0013070a;
    }
    if ((*(int *)(param_1 + 0xc4) != 0) && (-1 < *(int *)(*(int *)(param_1 + 0xc4) + 8))) {
      QTimer::stop();
      local_34 = 1;
      uStack_30 = 0x1d5;
      local_2c = "../Menu/ZeehoSet/RideDataInfo.cpp";
      local_28 = "virtual void RideDataInfo::paintEvent(QPaintEvent*)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"paintEvent");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1d5);
      QDebug::operator<<(pQVar3,"m_timerLoad->stop");
LAB_0013066c:
      QDebug::~QDebug(aQStack_40);
      goto LAB_00130672;
    }
  }
  drawNoBind((RideDataInfo *)param_1,aQStack_44);
LAB_0013070a:
  QPainter::restore();
  QFont::~QFont(aQStack_3c);
  QPainter::~QPainter(aQStack_44);
  return;
}
