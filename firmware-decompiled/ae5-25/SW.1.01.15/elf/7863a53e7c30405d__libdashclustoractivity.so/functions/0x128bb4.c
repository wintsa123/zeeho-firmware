// 功能：CurrentDataInfo::RightOperator：打印类名日志；若 m_noBoundFlag 与 m_serviceExpireFlag 均为 0 且 this[0xa8]==0：类名为 CurrentDataInfo 时先检查 MCUCOMModule 单例，车辆信息 wheel_spd>0x1d 则 setFaultToast(this,8,2) 并返回（单例为空时仅记录失败日志），随后打印 requestData 并调用虚函数 +0x13c 请求数据；this[0xa8] 非空时打印 m_loadingFlag 日志；存在未绑定/到期标志时打印两标志日志，均不继续操作。
// 名称：RightOperator
// 地址：0x128bb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::RightOperator(QSharedPointer<OperatorWidget>) */

void CurrentDataInfo::RightOperator(CurrentDataInfo *param_1)

{
  QDebug *pQVar1;
  char *pcVar2;
  int iVar3;
  QDebug aQStack_38 [4];
  int local_34 [2];
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34[0] = 1;
  local_34[1] = 0x93;
  local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  local_28 = "virtual void CurrentDataInfo::RightOperator(QSharedPointer<OperatorWidget>)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_38,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
  (*(code *)**(undefined4 **)param_1)(param_1);
  pcVar2 = (char *)QMetaObject::className();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
  QDebug::operator<<(pQVar1,0x93);
  QDebug::~QDebug(aQStack_38);
  if ((m_noBoundFlag == '\0') && (m_serviceExpireFlag == '\0')) {
    if (param_1[0xa8] == (CurrentDataInfo)0x0) {
      (*(code *)**(undefined4 **)param_1)(param_1);
      pcVar2 = (char *)QMetaObject::className();
      QString::QString((QString *)local_34,pcVar2);
      iVar3 = QString::operator==((QString *)local_34,"CurrentDataInfo");
      QString::~QString((QString *)local_34);
      if (iVar3 != 0) {
        iVar3 = MCUCOMModule::GetInstance();
        if (iVar3 == 0) {
          local_34[0] = 1;
          local_34[1] = 0xa8;
          local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
          local_28 = "virtual void CurrentDataInfo::RightOperator(QSharedPointer<OperatorWidget>)";
          local_24 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)
                   QDebug::operator<<(aQStack_38,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Failed to get MCUCOMModule instance");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
          QDebug::operator<<(pQVar1,0xa8);
          QDebug::~QDebug(aQStack_38);
        }
        else {
          MCUCOMModule::mcucom_get_vehicle_info1();
          iVar3 = local_34[0];
          if (0x1d < local_34[0]) {
            local_34[0] = 1;
            local_34[1] = 0xa2;
            local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
            local_28 = "virtual void CurrentDataInfo::RightOperator(QSharedPointer<OperatorWidget>)"
            ;
            local_24 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"RightOperator");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa2);
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"wheel_spd");
            QDebug::operator<<(pQVar1,iVar3);
            QDebug::~QDebug(aQStack_38);
            setFaultToast(param_1,8,2);
            return;
          }
        }
      }
      local_34[0] = 1;
      local_34[1] = 0xad;
      local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
      local_28 = "virtual void CurrentDataInfo::RightOperator(QSharedPointer<OperatorWidget>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_38,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"requestData");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
      QDebug::operator<<(pQVar1,0xad);
      QDebug::~QDebug(aQStack_38);
      (**(code **)(*(int *)param_1 + 0x13c))(param_1);
      return;
    }
    local_34[0] = 1;
    local_34[1] = 0x99;
    local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_28 = "virtual void CurrentDataInfo::RightOperator(QSharedPointer<OperatorWidget>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_38,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_loadingFlag=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)param_1[0xa8]);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
    QDebug::operator<<(pQVar1,0x99);
  }
  else {
    local_34[0] = 1;
    local_34[1] = 0x95;
    local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_28 = "virtual void CurrentDataInfo::RightOperator(QSharedPointer<OperatorWidget>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_38,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_noBoundFlag=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)m_noBoundFlag);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_serviceExpireFlag=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)m_serviceExpireFlag);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
    QDebug::operator<<(pQVar1,0x95);
  }
  QDebug::~QDebug(aQStack_38);
  return;
}
