// 功能：BoardBottomBar::InitConfigList：输出调试日志并向 this+0x24 回调列表追加底栏各控件创建回调，按 ConfigWord 配置位有条件追加胎压灯回调。
// 名称：InitConfigList
// 地址：0x4d044
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::InitConfigList() */

void __thiscall BoardBottomBar::InitConfigList(BoardBottomBar *this)

{
  QDebug *pQVar1;
  int iVar2;
  QList<CCallbacllAdapter<BoardBottomBar,void>> *this_00;
  QDebug aQStack_30 [4];
  code *local_2c;
  undefined4 local_28;
  BoardBottomBar *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (code *)0x1;
  local_28 = 0x327;
  local_24 = (BoardBottomBar *)0x84702;
  local_20 = "void BoardBottomBar::InitConfigList()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitConfigList");
  QDebug::operator<<(pQVar1,0x327);
  this_00 = (QList<CCallbacllAdapter<BoardBottomBar,void>> *)(this + 0x24);
  QDebug::~QDebug(aQStack_30);
  local_28 = 0;
  local_2c = NewBatteryImg;
  local_24 = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_2c);
  local_2c = NewChargeImg;
  local_28 = 0;
  local_24 = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_2c);
  local_2c = NewMaintenceTxt;
  local_28 = 0;
  local_24 = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_2c);
  local_2c = NewMealigeTxt;
  local_28 = 0;
  local_24 = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_2c);
  local_2c = NewTurtleLight;
  local_28 = 0;
  local_24 = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_2c);
  local_2c = NewCommonFaultLight;
  local_28 = 0;
  local_24 = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_2c);
  iVar2 = ConfigWord::GetInstance();
  if (*(byte *)(iVar2 + 0xc) >> 6 != 0) {
    local_2c = NewTireLight;
    local_28 = 0;
    local_24 = this;
    QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_2c);
  }
  local_28 = 0;
  local_2c = NewDayTxt;
  local_24 = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_2c);
  local_2c = NewTimeTxt;
  local_28 = 0;
  local_24 = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_2c);
  local_2c = NewWeatherImg;
  local_28 = 0;
  local_24 = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_2c);
  local_2c = NewTempTxt;
  local_28 = 0;
  local_24 = this;
  QList<CCallbacllAdapter<BoardBottomBar,void>>::append(this_00,(CCallbacllAdapter *)&local_2c);
  return;
}
