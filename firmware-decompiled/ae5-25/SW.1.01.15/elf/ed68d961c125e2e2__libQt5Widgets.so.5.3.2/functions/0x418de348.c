// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QtSharedPointer::ExternalRefCountData::getAndRef、QGroupBox::setChecked、QGroupBox::clicked、FUN_4186e0e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418de348
// 地址：0x418de348
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418de348(int param_1,undefined4 param_2)

{
  QObject *this;
  int local_18;
  QObject *local_14;

  this = *(QObject **)(param_1 + 4);
  local_18 = 0;
  if (this != (QObject *)0x0) {
    local_18 = param_1;
    local_14 = (QObject *)param_2;
    local_18 = QtSharedPointer::ExternalRefCountData::getAndRef(this);
  }
  local_14 = this;
  QGroupBox::setChecked((QGroupBox *)this,(bool)(*(byte *)(param_1 + 0x10a) ^ 1));
  if (((local_18 != 0) && (*(int *)(local_18 + 4) != 0)) && (local_14 != (QObject *)0x0)) {
    QGroupBox::clicked(SUB41(this,0));
  }
  FUN_4186e0e4(&local_18);
  return;
}
