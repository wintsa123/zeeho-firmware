// 功能：功能未能确认；可见调用方 QPainterPath::~QPainterPath。
// 名称：FUN_41b904d4
// 地址：0x41b904d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b904d4(void *param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = FUN_41ad7834();
  if (iVar1 != 0) {
    return;
  }
  pvVar2 = *(void **)((int)param_1 + 0x34);
  if (pvVar2 != (void *)0x0) {
    FUN_41b930ea(pvVar2);
    operator_delete(pvVar2);
  }
  FUN_41b9316c((int)param_1 + 4);
  operator_delete(param_1);
  return;
}
