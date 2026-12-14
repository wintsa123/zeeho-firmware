// 功能：SetupBongiovi::exeStereoSetting：立体声开关变化时更新状态字节 bit2、保存 setupStereoState 并调用 AudioControl::setStereoEnable。
// 名称：exeStereoSetting
// 地址：0x91388
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::exeStereoSetting(bool) */

void __thiscall SetupBongiovi::exeStereoSetting(SetupBongiovi *this,bool param_1)

{
  undefined4 *local_2c;
  QVariant aQStack_28 [16];

  if (-((int)((uint)(byte)this[0x2c] << 0x1d) >> 0x1f) != (uint)param_1) {
    this[0x2c] = (SetupBongiovi)((byte)this[0x2c] & 0xfb | param_1 << 2);
    QVariant::QVariant(aQStack_28,param_1);
    local_2c = &QArrayData::shared_null;
    DataSaveControl::saveSettingData
              ((QString *)&SetupStrIdConst::setupStereoState,aQStack_28,(QString *)&local_2c);
    QString::~QString((QString *)&local_2c);
    QVariant::~QVariant(aQStack_28);
    AudioControl::setStereoEnable(SUB41(*(undefined4 *)(this + 0x34),0));
  }
  return;
}
