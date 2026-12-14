// 功能：BaseWidget::slots_lamp_wificontrol：转向灯 WLAN 控制槽；param_3 为假时经 vtable+0x418 关闭显示；为真时用 WifiControl::get_save_wifi_info 读取已存 WiFi 列表，按记录偏移 4 字段（1–50/51–60/61–70）评为 4/3/2/1 级信号写入 this+0x1ec，并经 vtable+0x41c 显示。
// 名称：slots_lamp_wificontrol
// 地址：0x106dbc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_wificontrol(std::__cxx11::string const&, std::__cxx11::string const&,
   bool) */

void __thiscall
BaseWidget::slots_lamp_wificontrol(BaseWidget *this,string *param_1,string *param_2,bool param_3)

{
  QDebug *pQVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  QString *this_00;
  undefined4 uVar6;
  undefined4 in_stack_ffffff08;
  undefined2 uVar7;
  int local_e4;
  QDebug aQStack_c8 [4];
  QDateTime aQStack_c4 [4];
  QString aQStack_c0 [4];
  QString aQStack_bc [4];
  QString aQStack_b8 [4];
  QString aQStack_b4 [4];
  QString aQStack_b0 [4];
  undefined4 local_ac;
  undefined4 uStack_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  char *local_90;
  char *local_8c;
  char *local_88;
  undefined4 *puStack_84;
  undefined4 local_80;
  undefined4 *puStack_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 uStack_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 uStack_40;
  undefined4 *local_3c;

  uVar7 = (undefined2)((uint)in_stack_ffffff08 >> 0x10);
  uVar3 = (uint)param_3;
  local_98 = 1;
  uStack_94 = 0xf71;
  local_90 = "../../../baseview/basewidget.cpp";
  local_8c = "void BaseWidget::slots_lamp_wificontrol(const string&, const string&, bool)";
  local_88 = "default";
  this_00 = (QString *)&local_98;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c8,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_c0,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_bc);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_bc);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf71);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_wificontrol");
  QString::QString(aQStack_b8,"===|slots_lamp_wificontrol: %1, %2");
  QString::fromUtf8(aQStack_b4,*(char **)param_1,*(int *)(param_1 + 4));
  QString::arg(aQStack_b0,aQStack_b8,aQStack_b4,0,CONCAT22(uVar7,0x20));
  QString::arg((QString *)&local_ac,aQStack_b0,uVar3,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_ac);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_ac);
  QString::~QString(aQStack_b0);
  QString::~QString(aQStack_b4);
  QString::~QString(aQStack_b8);
  QString::~QString(aQStack_bc);
  QString::~QString(aQStack_c0);
  QDateTime::~QDateTime(aQStack_c4);
  QDebug::~QDebug(aQStack_c8);
  *(uint *)(this + 0x1e8) = uVar3;
  if (uVar3 == 0) {
    (**(code **)(**(int **)(this + 0x44) + 0x418))();
  }
  else {
    uVar5 = 0;
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_90 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_8c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_98 = 0;
    local_88 = (char *)0x0;
    local_80 = 0;
    uStack_94 = uVar6;
    QString::QString(this_00,(char *)0x0);
    local_90 = (char *)&QArrayData::shared_null;
    local_8c = (char *)&QArrayData::shared_null;
    puStack_7c = &QArrayData::shared_null;
    local_88 = (char *)&QListData::shared_null;
    puStack_84 = &QArrayData::shared_null;
    local_78 = &QArrayData::shared_null;
    puStack_70 = &QArrayData::shared_null;
    puStack_6c = &QArrayData::shared_null;
    local_68 = &QListData::shared_null;
    local_64 = &QArrayData::shared_null;
    local_5c = &QArrayData::shared_null;
    local_58 = &QArrayData::shared_null;
    puStack_50 = &QArrayData::shared_null;
    puStack_4c = &QArrayData::shared_null;
    local_48 = &QListData::shared_null;
    local_44 = &QArrayData::shared_null;
    local_3c = &QArrayData::shared_null;
    local_74 = uVar5;
    uStack_60 = uVar6;
    local_54 = uVar5;
    uStack_40 = uVar6;
    iVar2 = WifiControl::get_save_wifi_info(*(WifiStaInfo **)(this + 500),(int)this_00);
    local_ac = 1;
    uStack_a8 = 0xf7a;
    local_a4 = "../../../baseview/basewidget.cpp";
    local_a0 = "void BaseWidget::slots_lamp_wificontrol(const string&, const string&, bool)";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_c4,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_bc,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_b8);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_b8);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf7a);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_wificontrol");
    QString::QString(aQStack_b4,"===|slots_lamp_wificontrol1: %1");
    QString::arg(aQStack_b0,aQStack_b4,iVar2,0,10,0x20);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_b0);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_b0);
    QString::~QString(aQStack_b4);
    QString::~QString(aQStack_b8);
    QString::~QString(aQStack_bc);
    QDateTime::~QDateTime((QDateTime *)aQStack_c0);
    QDebug::~QDebug((QDebug *)aQStack_c4);
    uVar5 = 1;
    for (local_e4 = 0; local_e4 < iVar2; local_e4 = local_e4 + 1) {
      if (this_00[0x18] != (QString)0x0) {
        local_ac = 1;
        uStack_a8 = 0xf7d;
        local_a4 = "../../../baseview/basewidget.cpp";
        local_a0 = "void BaseWidget::slots_lamp_wificontrol(const string&, const string&, bool)";
        local_9c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_c4,"[BaseWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_bc,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_b8);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_b8);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf7d);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_wificontrol");
        QString::QString(aQStack_b4,"===|slots_lamp_wificontrol2: %1");
        QString::arg(aQStack_b0,aQStack_b4,*(undefined4 *)(this_00 + 4),0,10,0x20);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_b0);
        QDebug::operator<<(pQVar1,endl);
        QString::~QString(aQStack_b0);
        QString::~QString(aQStack_b4);
        QString::~QString(aQStack_b8);
        QString::~QString(aQStack_bc);
        QDateTime::~QDateTime((QDateTime *)aQStack_c0);
        QDebug::~QDebug((QDebug *)aQStack_c4);
        iVar4 = *(int *)(this_00 + 4);
        if (iVar4 - 1U < 0x32) {
          uVar5 = 4;
        }
        else if (iVar4 - 0x33U < 10) {
          uVar5 = 3;
        }
        else if (iVar4 - 0x3dU < 10) {
          uVar5 = 2;
        }
        else {
          uVar5 = 1;
        }
      }
      this_00 = this_00 + 0x20;
    }
    (**(code **)(**(int **)(this + 0x44) + 0x414))();
    (**(code **)(**(int **)(this + 0x44) + 0x41c))(*(int **)(this + 0x44),uVar5);
    *(undefined4 *)(this + 0x1ec) = uVar5;
    WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_58);
    WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_78);
    WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_98);
  }
  return;
}
