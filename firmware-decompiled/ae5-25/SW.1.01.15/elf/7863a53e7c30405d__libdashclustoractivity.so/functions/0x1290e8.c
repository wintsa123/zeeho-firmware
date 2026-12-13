// 功能：CurrentDataInfo：解析 数据。
// 名称：parseData
// 地址：0x1290e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::parseData(int, int) */

void __thiscall CurrentDataInfo::parseData(CurrentDataInfo *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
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
  auStack_11e8[1] = 0x25c;
  local_11e0 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  local_11dc = "virtual void CurrentDataInfo::parseData(int, int)";
  local_11d8 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&uStack_11fc,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
  (*(code *)**(undefined4 **)this)(this);
  pcVar2 = (char *)QMetaObject::className();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"datatype=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"transferstate=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"parseData");
  QDebug::operator<<(pQVar1,0x25c);
  QDebug::~QDebug((QDebug *)&uStack_11fc);
  if ((param_1 == 3) && (param_2 == 2)) {
    auStack_11e8[0] = 1;
    auStack_11e8[1] = 0x25e;
    local_11e0 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_11dc = "virtual void CurrentDataInfo::parseData(int, int)";
    local_11d8 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_11fc,"parseData");
    QDebug::operator<<(pQVar1,0x25e);
    QDebug::~QDebug((QDebug *)&uStack_11fc);
    (**(code **)(*(int *)this + 0x144))(this);
    if ((*(int *)(this + 0x94) != 0) && (-1 < *(int *)(*(int *)(this + 0x94) + 8))) {
      QTimer::stop();
      auStack_11e8[0] = 1;
      auStack_11e8[1] = 0x263;
      local_11e0 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
      local_11dc = "virtual void CurrentDataInfo::parseData(int, int)";
      local_11d8 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_11fc,"parseData");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x263);
      QDebug::operator<<(pQVar1,"m_timerLoad->stop");
      QDebug::~QDebug((QDebug *)&uStack_11fc);
    }
    *(undefined4 *)(this + 0x9c) = 0;
    this[0xa8] = (CurrentDataInfo)0x0;
    setShowType(this);
    iVar3 = MCUCOMModule::GetInstance();
    if (iVar3 == 0) {
      auStack_11e8[0] = 1;
      auStack_11e8[1] = 0x274;
      local_11e0 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
      local_11dc = "virtual void CurrentDataInfo::parseData(int, int)";
      local_11d8 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<((QDebug *)&uStack_11fc,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Failed to get MCUCOMModule instance");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"parseData");
      QDebug::operator<<(pQVar1,0x274);
      QDebug::~QDebug((QDebug *)&uStack_11fc);
    }
    else {
      MCUCOMModule::mcucom_get_ride_info_record();
      uStack_11fc = 1;
      local_11f8 = 0x26d;
      uVar5 = auStack_11e8[0] & 0xff;
      local_11f4 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
      local_11f0 = "virtual void CurrentDataInfo::parseData(int, int)";
      local_11ec = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_1200,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"status=");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar5);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideInfo.sta");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x68));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"parseData");
      QDebug::operator<<(pQVar1,0x26d);
      QDebug::~QDebug(aQStack_1200);
      if ((uVar5 == 3) && ((*(int *)(this + 0x68) == 1 || (*(int *)(this + 0x68) == 4)))) {
        setFaultToast(this,8,1);
      }
    }
    uVar4 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)&uStack_11fc,"ZeehoSet");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)auStack_11e8,uVar4,(QDebug *)&uStack_11fc);
    uVar5 = auStack_11e8[0];
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)auStack_11e8);
    QString::~QString((QString *)&uStack_11fc);
    if (uVar5 != 0) {
      uVar4 = Menu::GetInstance((QWidget *)0x0);
      QString::QString((QString *)&uStack_11fc,"ZeehoSet");
      Menu::GetWidget((QSharedPointer<OperatorWidget> *)auStack_11e8,uVar4,(QDebug *)&uStack_11fc);
      QWidget::update();
      QSharedPointer<OperatorWidget>::~QSharedPointer
                ((QSharedPointer<OperatorWidget> *)auStack_11e8);
      QString::~QString((QString *)&uStack_11fc);
    }
  }
  return;
}
