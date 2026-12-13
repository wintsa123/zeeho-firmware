// 功能：功能未能确认；可见对 QListData::append、QPainterPath::QPainterPath 的调用。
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
