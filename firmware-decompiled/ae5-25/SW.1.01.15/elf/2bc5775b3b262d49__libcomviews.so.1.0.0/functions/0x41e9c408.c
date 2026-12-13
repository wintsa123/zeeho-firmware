// 功能：ComVolumeView：更新 VolumeInfo。
// 名称：updateVolumeInfo
// 地址：0x41e9c408
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::updateVolumeInfo(bool, int) */

void __thiscall ComVolumeView::updateVolumeInfo(ComVolumeView *this,bool param_1,int param_2)

{
  QDebug *pQVar1;
  char *pcVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  this[0x25] = SUB41(param_2,0);
  this[0x30] = (ComVolumeView)((byte)this[0x30] & 0xfe | param_1);
  local_24 = 1;
  uStack_20 = 0xe2;
  local_1c = "base/volumeview.cpp";
  local_18 = "void ComVolumeView::updateVolumeInfo(bool, int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volume view");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"sync volume info:mute");
  if ((int)((uint)(byte)this[0x30] << 0x1f) < 0) {
    pcVar2 = "true";
  }
  else {
    pcVar2 = "false";
  }
  QTextStream::operator<<(*(QTextStream **)pQVar1,pcVar2);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volume");
  QDebug::operator<<(pQVar1,(uint)(byte)this[0x25]);
  QDebug::~QDebug(aQStack_28);
  return;
}
