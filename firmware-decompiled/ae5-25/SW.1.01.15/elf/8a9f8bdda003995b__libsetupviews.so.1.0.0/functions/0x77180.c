// 功能：SetupEqView：保存 BalanceMode。
// 名称：saveBalanceMode
// 地址：0x77180
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::saveBalanceMode(SetupEqView::SetupBalanceMode) */

void __thiscall SetupEqView::saveBalanceMode(undefined4 param_1,int param_2)

{
  QString aQStack_30 [4];
  undefined4 *local_2c;
  QVariant aQStack_28 [20];

  QString::QString(aQStack_30,"setup.balance.mode");
  QVariant::QVariant(aQStack_28,param_2);
  local_2c = &QArrayData::shared_null;
  DataSaveControl::saveSettingData(aQStack_30,aQStack_28,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  QVariant::~QVariant(aQStack_28);
  QString::~QString(aQStack_30);
  return;
}
