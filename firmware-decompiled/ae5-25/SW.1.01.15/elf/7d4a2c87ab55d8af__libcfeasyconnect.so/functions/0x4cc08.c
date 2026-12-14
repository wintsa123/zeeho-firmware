// 功能：DashTheme01::DoubleUpClick：输出调试日志；若蓝牙电话状态为 7（媒体播放）则调用 playPrevSig 切上一曲。
// 名称：DoubleUpClick
// 地址：0x4cc08
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::DoubleUpClick() */

void DashTheme01::DoubleUpClick(void)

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
  uStack_18 = 0x29b;
  local_14 = "clusterview/cluster/DashTheme01.cpp";
  local_10 = "void DashTheme01::DoubleUpClick()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DoubleUpClick");
  QDebug::operator<<(pQVar1,0x29b);
  QDebug::~QDebug(aQStack_20);
  iVar2 = Api_BtPhone::getInstance();
  iVar3 = Api_BtPhone::getBtPhoneState();
  if (iVar3 == 7) {
    Api_BtPhone::playPrevSig(iVar2,*(undefined4 *)(iVar2 + 0x504),*(undefined4 *)(iVar2 + 0x508));
  }
  return;
}
