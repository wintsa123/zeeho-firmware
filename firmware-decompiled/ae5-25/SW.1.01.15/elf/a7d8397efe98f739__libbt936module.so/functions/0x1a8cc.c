// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：connectHeadset
// 地址：0x1a8cc
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::connectHeadset(char*, int) */

undefined4 __thiscall BT936Module::connectHeadset(BT936Module *this,char *param_1,int param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (this[0x24] == (BT936Module)0x0) {
    if (param_1 != (char *)0x0) {
      if (*(int *)(this + 0x1c) == 0) {
        local_24 = 1;
        uStack_20 = 0x356;
        local_1c = "bt936module.cpp";
        local_18 = "int BT936Module::connectHeadset(char*, int)";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x356);
        QDebug::operator<<(pQVar1,"---get bt936ctl error---");
        QDebug::~QDebug(aQStack_28);
      }
      else {
        if (param_2 == 0) {
          sent_command((char *)this,"AT#DC%s\r\n",param_1);
          return 0;
        }
        sent_command((char *)this,"AT#CC%s\r\n",param_1);
      }
      return 0;
    }
  }
  else {
    local_24 = 1;
    uStack_20 = 0x349;
    local_1c = "bt936module.cpp";
    local_18 = "int BT936Module::connectHeadset(char*, int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x349);
    QDebug::operator<<(pQVar1,"QA960 dfu upgradeing...");
    QDebug::~QDebug(aQStack_28);
  }
  return 0xffffffff;
}
