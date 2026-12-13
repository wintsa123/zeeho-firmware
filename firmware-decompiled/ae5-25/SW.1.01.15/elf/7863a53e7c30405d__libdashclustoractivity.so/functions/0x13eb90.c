// 功能：功能未能确认；可见对 QString::number、QString::toStdString_abi_cxx11_ 的调用。
// 名称：SetProblemFeedbask
// 地址：0x13eb90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::SetProblemFeedbask(int) */

void __thiscall SystemSet::SetProblemFeedbask(SystemSet *this,int param_1)

{
  bool bVar1;
  int iVar2;
  QString aQStack_34 [4];
  undefined4 local_30 [7];

  QString::number((int)aQStack_34,param_1);
  QString::toStdString_abi_cxx11_();
  property_set("persist.sys.feedback",local_30[0]);
  std::__cxx11::string::_M_dispose();
  QString::~QString(aQStack_34);
  QString::QString((QString *)local_30,&DAT_0019f50f);
  iVar2 = FirstBaseWidget::GetTitleRow((FirstBaseWidget *)this,(QString *)local_30);
  FirstBaseWidget::SetStateData((FirstBaseWidget *)this,iVar2,param_1,true);
  QString::~QString((QString *)local_30);
  if ((param_1 == 3) || (param_1 == 0)) {
    bVar1 = (bool)WifiControl::getInstance();
    WifiControl::setStaState(bVar1);
  }
  FirstBaseWidget::UpdateSelectRow((FirstBaseWidget *)this);
  return;
}
