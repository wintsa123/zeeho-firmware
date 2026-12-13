// 功能：LastDataInfo：解析 数据。
// 名称：parseData
// 地址：0x126d74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LastDataInfo::parseData(int, int) */

void __thiscall LastDataInfo::parseData(LastDataInfo *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  QDebug aQStack_1200 [4];
  undefined4 uStack_11fc;
  undefined4 local_11f8;
  char *local_11f4;
  char *local_11f0;
  char *local_11ec;
  uint auStack_11e8 [2];
  char *local_11e0;
  char *local_11dc;
  char *local_11d8;

  auStack_11e8[0] = 1;
  auStack_11e8[1] = 0x27;
  local_11e0 = "../Menu/ZeehoSet/LastDataInfo.cpp";
  local_11dc = "virtual void LastDataInfo::parseData(int, int)";
  local_11d8 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&uStack_11fc,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"datatype=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"transferstate=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"parseData");
  QDebug::operator<<(pQVar1,0x27);
  QDebug::~QDebug((QDebug *)&uStack_11fc);
  if ((param_1 == 4) && (param_2 == 2)) {
    auStack_11e8[0] = 1;
    auStack_11e8[1] = 0x29;
    local_11e0 = "../Menu/ZeehoSet/LastDataInfo.cpp";
    local_11dc = "virtual void LastDataInfo::parseData(int, int)";
    local_11d8 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_11fc,"parseData");
    QDebug::operator<<(pQVar1,0x29);
    QDebug::~QDebug((QDebug *)&uStack_11fc);
    (**(code **)(*(int *)this + 0x144))(this);
    if ((*(int *)(this + 0x94) != 0) && (-1 < *(int *)(*(int *)(this + 0x94) + 8))) {
      QTimer::stop();
      auStack_11e8[0] = 1;
      auStack_11e8[1] = 0x2e;
      local_11e0 = "../Menu/ZeehoSet/LastDataInfo.cpp";
      local_11dc = "virtual void LastDataInfo::parseData(int, int)";
      local_11d8 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_11fc,"parseData");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2e);
      QDebug::operator<<(pQVar1,"m_timerLoad->stop");
      QDebug::~QDebug((QDebug *)&uStack_11fc);
    }
    auStack_11e8[0] = 1;
    auStack_11e8[1] = 0x31;
    local_11e0 = "../Menu/ZeehoSet/LastDataInfo.cpp";
    local_11dc = "virtual void LastDataInfo::parseData(int, int)";
    local_11d8 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_11fc,"parseData");
    QDebug::operator<<(pQVar1,0x31);
    QDebug::~QDebug((QDebug *)&uStack_11fc);
    *(undefined4 *)(this + 0x9c) = 0;
    this[0xa8] = (LastDataInfo)0x0;
    CurrentDataInfo::setShowType((CurrentDataInfo *)this);
    iVar2 = MCUCOMModule::GetInstance();
    if (iVar2 == 0) {
      auStack_11e8[0] = 1;
      auStack_11e8[1] = 0x3f;
      local_11e0 = "../Menu/ZeehoSet/LastDataInfo.cpp";
      local_11dc = "virtual void LastDataInfo::parseData(int, int)";
      local_11d8 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<((QDebug *)&uStack_11fc,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Failed to get MCUCOMModule instance");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"parseData");
      QDebug::operator<<(pQVar1,0x3f);
      QDebug::~QDebug((QDebug *)&uStack_11fc);
    }
    else {
      MCUCOMModule::mcucom_get_ride_info_record();
      uStack_11fc = 1;
      local_11f8 = 0x38;
      uVar4 = auStack_11e8[0] >> 8 & 0xff;
      local_11f4 = "../Menu/ZeehoSet/LastDataInfo.cpp";
      local_11f0 = "virtual void LastDataInfo::parseData(int, int)";
      local_11ec = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_1200,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"status=");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar4);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideInfo.sta");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x68));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"parseData");
      QDebug::operator<<(pQVar1,0x38);
      QDebug::~QDebug(aQStack_1200);
      if ((uVar4 == 3) && ((*(int *)(this + 0x68) == 1 || (*(int *)(this + 0x68) == 4)))) {
        CurrentDataInfo::setFaultToast((CurrentDataInfo *)this,9,1);
      }
    }
    uVar3 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)&uStack_11fc,"ZeehoSet");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)auStack_11e8,uVar3,(QDebug *)&uStack_11fc);
    uVar4 = auStack_11e8[0];
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)auStack_11e8);
    QString::~QString((QString *)&uStack_11fc);
    if (uVar4 != 0) {
      uVar3 = Menu::GetInstance((QWidget *)0x0);
      QString::QString((QString *)&uStack_11fc,"ZeehoSet");
      Menu::GetWidget((QSharedPointer<OperatorWidget> *)auStack_11e8,uVar3,(QDebug *)&uStack_11fc);
      QWidget::update();
      QSharedPointer<OperatorWidget>::~QSharedPointer
                ((QSharedPointer<OperatorWidget> *)auStack_11e8);
      QString::~QString((QString *)&uStack_11fc);
    }
  }
  return;
}
