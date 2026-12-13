// 功能：QPainterPathStroker：设置 DashPattern。
// 名称：setDashPattern
// 地址：0x41b904a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::setDashPattern(Qt::PenStyle) */

void QPainterPathStroker::setDashPattern(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  iVar3 = *param_1;
  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  QDashStroker::patternForStyle((QDashStroker *)&local_18);
  uVar2 = *(undefined4 *)(iVar3 + 0x58);
  puVar1 = (undefined4 *)(iVar3 + 0x58);
  *puVar1 = local_18;
  local_18 = (int *)uVar2;
  FUN_41b7c9a4(&uStack_14,puVar1);
  FUN_41b7ca10(&uStack_14);
  FUN_41b7ca10((QDashStroker *)&local_18);
  return;
}
