// 功能：SpSetupSlider：设置 CurrentValue。
// 名称：setCurrentValue
// 地址：0x41feabcc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setCurrentValue(int) */

void __thiscall SpSetupSlider::setCurrentValue(SpSetupSlider *this,int param_1)

{
  int iVar1;
  QString *pQVar2;
  SpSetupSlider *local_20;
  int iStack_1c;

  local_20 = this;
  iStack_1c = param_1;
  iVar1 = maxValue(this);
  if ((param_1 ^ param_1 >> 0x1f) - (param_1 >> 0x1f) <= iVar1) {
    *(int *)(this + 0x40) = param_1;
    pQVar2 = *(QString **)(this + 0x34);
    local_20 = (SpSetupSlider *)&QArrayData::shared_null;
    QString::number((int)&iStack_1c,param_1);
    QLabel::setText(pQVar2);
    QString::~QString((QString *)&iStack_1c);
    QString::~QString((QString *)&local_20);
    setTouchPos(this,param_1);
  }
  return;
}
