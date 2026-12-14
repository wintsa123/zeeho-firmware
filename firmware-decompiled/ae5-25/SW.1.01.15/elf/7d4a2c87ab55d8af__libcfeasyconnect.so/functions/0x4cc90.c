// 功能：DashTheme01::DoubleDownClick：输出调试日志；若蓝牙电话状态为 7 则调用 playNextSig 切下一曲。
// 名称：DoubleDownClick
// 地址：0x4cc90
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::DoubleDownClick() */

void DashTheme01::DoubleDownClick(void)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x2a5;
  local_14 = "clusterview/cluster/DashTheme01.cpp";
  local_10 = "void DashTheme01::DoubleDownClick()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DoubleDownClick");
  QDebug::operator<<(pQVar1,0x2a5);
  QDebug::~QDebug(aQStack_20);
  iVar2 = Api_BtPhone::getInstance();
  iVar3 = Api_BtPhone::getBtPhoneState();
  if (iVar3 == 7) {
    Api_BtPhone::playNextSig(iVar2,*(undefined4 *)(iVar2 + 0x504),*(undefined4 *)(iVar2 + 0x508));
  }
  return;
}
