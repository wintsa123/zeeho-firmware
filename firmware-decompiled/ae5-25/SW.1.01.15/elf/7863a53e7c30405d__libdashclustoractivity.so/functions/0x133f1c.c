// 功能：StatusDataInfo：更新 FrontDeviceNoLearn。
// 名称：updateFrontDeviceNoLearn
// 地址：0x133f1c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::updateFrontDeviceNoLearn(bool) */

void __thiscall StatusDataInfo::updateFrontDeviceNoLearn(StatusDataInfo *this,bool param_1)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  this[0xa9] = (StatusDataInfo)param_1;
  if (param_1) {
    QString::operator=((QString *)(this + 0x8c),"");
    this[0x90] = (StatusDataInfo)0x0;
    QString::operator=((QString *)(this + 0x94),"");
    local_24 = 1;
    uStack_20 = 0x1c1;
    this[0x98] = (StatusDataInfo)0x0;
    local_1c = "../Menu/ZeehoSet/StatusDataInfo.cpp";
    local_18 = "void StatusDataInfo::updateFrontDeviceNoLearn(bool)";
    local_14 = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_28,"StatusDataInfo::updateFrontDeviceNoLearn");
    QDebug::~QDebug(aQStack_28);
  }
  checkStatusUpdate(this);
  return;
}
