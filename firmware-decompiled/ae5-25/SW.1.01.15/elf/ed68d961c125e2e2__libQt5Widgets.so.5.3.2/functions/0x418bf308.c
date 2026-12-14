// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c017c、QAbstractButton::clicked、FUN_4186e0fe、QButtonGroup::id、QButtonGroup::buttonClicked，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418bf308
// 地址：0x418bf308
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418bf308(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  QAbstractButton *pQVar2;
  QAbstractButton *this;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  pQVar2 = *(QAbstractButton **)(param_1 + 4);
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  FUN_418c017c(&iStack_20,pQVar2);
  QAbstractButton::clicked(SUB41(pQVar2,0));
  iVar1 = FUN_4186e0fe(&iStack_20);
  if ((iVar1 != 0) &&
     (this = *(QAbstractButton **)(param_1 + 0x114), this != (QAbstractButton *)0x0)) {
    iVar1 = QButtonGroup::id(this);
    QButtonGroup::buttonClicked((QButtonGroup *)this,iVar1);
    iVar1 = FUN_4186e0fe(&iStack_20);
    if ((iVar1 != 0) && (*(QButtonGroup **)(param_1 + 0x114) != (QButtonGroup *)0x0)) {
      QButtonGroup::buttonClicked(*(QButtonGroup **)(param_1 + 0x114),pQVar2);
    }
  }
  FUN_4186e0e4(&iStack_20);
  return;
}
