// 功能：系统音量变化回调：音量值合法且变化时更新界面并保存，越界时输出错误日志。
// 名称：systemVolumeChanged
// 地址：0x41e9c368
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::systemVolumeChanged(int) */

void __thiscall ComVolumeView::systemVolumeChanged(ComVolumeView *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 < 0x13) {
    if ((uint)(byte)this[0x25] != param_1) {
      this[0x25] = SUB41(param_1,0);
      updateVolume(this,(uchar)SUB41(param_1,0));
      saveVolumeVal(this,(QString *)(this + 0x2c),(uchar *)(this + 0x25));
    }
  }
  else {
    local_24 = 1;
    uStack_20 = 0xca;
    local_1c = "base/volumeview.cpp";
    local_18 = "void ComVolumeView::systemVolumeChanged(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volume view");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volume val err:");
    QDebug::operator<<(pQVar1,param_1);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
