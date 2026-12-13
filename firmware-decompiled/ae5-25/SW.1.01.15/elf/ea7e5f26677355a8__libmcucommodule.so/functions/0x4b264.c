// 功能：功能未能确认；可见对 ATETest::ATETest、QObject::connect 的调用。
// 名称：mcucom_ATE_Requ_WifiTest
// 地址：0x4b264
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0004b2de */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* MCUCOMModule::mcucom_ATE_Requ_WifiTest(int, std::vector<int, std::allocator<int> >, int) */

void __thiscall
MCUCOMModule::mcucom_ATE_Requ_WifiTest
          (MCUCOMModule *this,undefined4 param_2,int *param_3,int param_4)

{
  QDebug *pQVar1;
  ATETest *this_00;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_3[1] - *param_3 == 8) {
    this_00 = operator_new(0xc);
    ATETest::ATETest(this_00);
    *(ATETest **)(this + 0x10152c) = this_00;
    qRegisterMetaType<std::vector<int,std::allocator<int>>>(this_00,0,1);
    QObject::connect((Connection *)&local_2c,*(undefined4 *)(this + 0x10152c),
                     "2ATE_wifi_selfChkDone(vector<int>)",this,
                     "1mcucom_slot_ATE_wifi_selfChkDone(vector<int>)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    ATETest::wifiTest(*(ATETest **)(this + 0x10152c));
    local_2c = 1;
    uStack_28 = 0xdda;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_ATE_Requ_WifiTest(int, std::vector<int>, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"ATE WIFI TEST start");
  }
  else {
    local_2c = 1;
    uStack_28 = 0xdd2;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_ATE_Requ_WifiTest(int, std::vector<int>, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ATE WIFI TEST CNT ERROR");
    QDebug::operator<<(pQVar1,param_4);
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
