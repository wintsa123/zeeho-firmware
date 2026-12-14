// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::prepend、FUN_0002446a、operator_new、QVariant::QVariant，根据条件分支处理。
// 名称：FUN_0002f052
// 地址：0x2f052
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002f052(undefined4 *param_1,QVariant *param_2)

{
  undefined4 *puVar1;
  QVariant *this;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::prepend();
  }
  else {
    puVar1 = (undefined4 *)FUN_0002446a(param_1,0,1);
  }
  this = operator_new(0x10);
  QVariant::QVariant(this,param_2);
  *puVar1 = this;
  return;
}
