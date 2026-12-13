// 功能：SetupEqView：读取 EqMode。
// 名称：readEqMode
// 地址：0x79de4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::readEqMode() */

uint SetupEqView::readEqMode(void)

{
  uint uVar1;
  QDebug *this;
  QString aQStack_48 [4];
  undefined4 *local_44;
  QVariant aQStack_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  QString::QString(aQStack_48,"setup.eq.mode");
  QVariant::QVariant(aQStack_40,0);
  local_44 = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            ((QString *)&local_30,(QVariant *)aQStack_48,(QString *)aQStack_40);
  uVar1 = QVariant::toInt((bool *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QString::~QString((QString *)&local_44);
  QVariant::~QVariant(aQStack_40);
  QString::~QString(aQStack_48);
  local_30 = 1;
  uStack_2c = 0x25d;
  local_28 = "src/extendedview/setupeq.cpp";
  local_24 = "SetupEqView::SetupEqMode SetupEqView::readEqMode()";
  local_20 = "default";
  QMessageLogger::debug();
  this = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"read eq mode:");
  QDebug::operator<<(this,uVar1);
  QDebug::~QDebug((QDebug *)aQStack_40);
  if (7 < uVar1) {
    uVar1 = 6;
  }
  return uVar1;
}
