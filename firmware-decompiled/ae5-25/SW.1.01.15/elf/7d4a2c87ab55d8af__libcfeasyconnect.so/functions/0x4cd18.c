// 功能：DashTheme01::DoubleBackClick：输出调试日志；蓝牙电话状态为 3/4/5（来电/去电/通话中）时调用 api_btphone_RejectCall 拒接挂断。
// 名称：DoubleBackClick
// 地址：0x4cd18
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::DoubleBackClick() */

void DashTheme01::DoubleBackClick(void)

{
  QDebug *pQVar1;
  _BTAddr *p_Var2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x2b0;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "void DashTheme01::DoubleBackClick()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DoubleBackClick");
  QDebug::operator<<(pQVar1,0x2b0);
  QDebug::~QDebug(aQStack_28);
  p_Var2 = (_BTAddr *)Api_BtPhone::getInstance();
  iVar3 = Api_BtPhone::getBtPhoneState();
  if (((iVar3 == 3) || (iVar3 = Api_BtPhone::getBtPhoneState(), iVar3 == 4)) ||
     (iVar3 = Api_BtPhone::getBtPhoneState(), iVar3 == 5)) {
    Api_BtPhone::api_btphone_RejectCall(p_Var2);
    local_24 = 1;
    uStack_20 = 0x2b4;
    local_1c = "clusterview/cluster/DashTheme01.cpp";
    local_18 = "void DashTheme01::DoubleBackClick()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardBottomBar");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DoubleBackClick");
    QDebug::operator<<(pQVar1,0x2b4);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
