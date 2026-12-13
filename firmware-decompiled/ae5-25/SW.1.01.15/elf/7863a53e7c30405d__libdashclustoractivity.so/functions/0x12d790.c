// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：RightOperator
// 地址：0x12d790
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::RightOperator(QSharedPointer<OperatorWidget>) */

void RideDataInfo::RightOperator(RideDataInfo *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x19f;
  local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
  local_20 = "virtual void RideDataInfo::RightOperator(QSharedPointer<OperatorWidget>)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Key_Enter");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
  QDebug::operator<<(pQVar1,0x19f);
  QDebug::~QDebug(aQStack_30);
  if ((CurrentDataInfo::m_noBoundFlag == '\0') && (CurrentDataInfo::m_serviceExpireFlag == '\0')) {
    if (param_1[0xd8] == (RideDataInfo)0x0) {
      iVar2 = ConfigWord::GetInstance();
      if ((int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e) < 0) {
        requestData(param_1);
        return;
      }
      if (*(int *)(param_1 + 0x68) != 0) {
        requestData(param_1);
      }
      *(undefined4 *)(param_1 + 0x68) = 1;
      QWidget::update();
      return;
    }
    local_2c = 1;
    uStack_28 = 0x1a6;
    local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_20 = "virtual void RideDataInfo::RightOperator(QSharedPointer<OperatorWidget>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_loadingFlag=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)param_1[0xd8]);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
    QDebug::operator<<(pQVar1,0x1a6);
  }
  else {
    local_2c = 1;
    uStack_28 = 0x1a1;
    local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_20 = "virtual void RideDataInfo::RightOperator(QSharedPointer<OperatorWidget>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_noBoundFlag=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)CurrentDataInfo::m_noBoundFlag);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_serviceExpireFlag=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)CurrentDataInfo::m_serviceExpireFlag);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
    QDebug::operator<<(pQVar1,0x1a1);
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
