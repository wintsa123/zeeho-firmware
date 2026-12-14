// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_41b9831e、operator_new、QPainterPath::QPainterPath，根据条件分支处理。
// 名称：FUN_41b98396
// 地址：0x41b98396
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b98396(undefined4 *param_1,QPainterPath *param_2)

{
  undefined4 *puVar1;
  QPainterPath *this;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_41b9831e(param_1,0x7fffffff,1);
  }
  this = operator_new(4);
  QPainterPath::QPainterPath(this,param_2);
  *puVar1 = this;
  return;
}
