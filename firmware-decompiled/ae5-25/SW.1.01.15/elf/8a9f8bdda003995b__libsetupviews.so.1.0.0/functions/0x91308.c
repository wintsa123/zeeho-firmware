// 功能：SetupBongiovi::exeDpsSetting：DPS 开关变化时更新状态字节 bit1、保存 setupDpsState 并调用 AudioControl::setDpsEnable。
// 名称：exeDpsSetting
// 地址：0x91308
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::exeDpsSetting(bool) */

void __thiscall SetupBongiovi::exeDpsSetting(SetupBongiovi *this,bool param_1)

{
  undefined4 *local_2c;
  QVariant aQStack_28 [16];

  if (-((int)((uint)(byte)this[0x2c] << 0x1e) >> 0x1f) != (uint)param_1) {
    this[0x2c] = (SetupBongiovi)((byte)this[0x2c] & 0xfd | param_1 << 1);
    QVariant::QVariant(aQStack_28,param_1);
    local_2c = &QArrayData::shared_null;
    DataSaveControl::saveSettingData
              ((QString *)&SetupStrIdConst::setupDpsState,aQStack_28,(QString *)&local_2c);
    QString::~QString((QString *)&local_2c);
    QVariant::~QVariant(aQStack_28);
    AudioControl::setDpsEnable(SUB41(*(undefined4 *)(this + 0x34),0));
  }
  return;
}
