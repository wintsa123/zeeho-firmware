// 功能：SetupBongiovi::volumeChange：音量值变化时更新标签、调用 AudioControl::setDpsUserGain 设置 DPS 增益并保存设置项 setupDpsUserGain。
// 名称：volumeChange
// 地址：0x91104
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::volumeChange(int) */

void __thiscall SetupBongiovi::volumeChange(SetupBongiovi *this,int param_1)

{
  uint in_fpscr;
  float fVar1;
  undefined4 *local_24;
  QVariant aQStack_20 [16];

  if (*(int *)(this + 0x30) != param_1) {
    *(int *)(this + 0x30) = param_1;
    updateLabel((int)this);
    fVar1 = (float)VectorSignedToFloat(*(undefined4 *)(this + 0x30),(byte)(in_fpscr >> 0x16) & 3);
    AudioControl::setDpsUserGain(fVar1);
    QVariant::QVariant(aQStack_20,*(int *)(this + 0x30));
    local_24 = &QArrayData::shared_null;
    DataSaveControl::saveSettingData
              ((QString *)&SetupStrIdConst::setupDpsUserGain,aQStack_20,(QString *)&local_24);
    QString::~QString((QString *)&local_24);
    QVariant::~QVariant(aQStack_20);
  }
  return;
}
