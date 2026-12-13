// 功能：StatusDataInfo：更新 RearDeviceNoLearn。
// 名称：updateRearDeviceNoLearn
// 地址：0x133fa8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::updateRearDeviceNoLearn(bool) */

void __thiscall StatusDataInfo::updateRearDeviceNoLearn(StatusDataInfo *this,bool param_1)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  this[0xaa] = (StatusDataInfo)param_1;
  if (param_1) {
    QString::operator=((QString *)(this + 0x9c),"");
    this[0xa0] = (StatusDataInfo)0x0;
    QString::operator=((QString *)(this + 0xa4),"");
    local_24 = 1;
    uStack_20 = 0x1cd;
    this[0xa8] = (StatusDataInfo)0x0;
    local_1c = "../Menu/ZeehoSet/StatusDataInfo.cpp";
    local_18 = "void StatusDataInfo::updateRearDeviceNoLearn(bool)";
    local_14 = "default";
    QMessageLogger::debug();
    QDebug::operator<<(aQStack_28,"StatusDataInfo::updateRearDeviceNoLearn");
    QDebug::~QDebug(aQStack_28);
  }
  checkStatusUpdate(this);
  return;
}
