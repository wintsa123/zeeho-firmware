// 功能：BT936Module：设置 PairListCount。
// 名称：setPairListCount
// 地址：0x1bbd8
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::setPairListCount(int) */

undefined4 __thiscall BT936Module::setPairListCount(BT936Module *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(int *)(this + 0x1c) == 0) {
    local_1c = 1;
    uStack_18 = 0x4c4;
    local_14 = "bt936module.cpp";
    local_10 = "int BT936Module::setPairListCount(int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4c4);
    QDebug::operator<<(pQVar1,"---get bt936ctl error---");
    QDebug::~QDebug(aQStack_20);
  }
  else {
    sent_command((char *)this,"AT#PN%d\r\n",param_1);
  }
  return 0;
}
