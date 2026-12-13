// 功能：功能未能确认。
// 名称：installUpdateHandler
// 地址：0x41ad5bac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::installUpdateHandler(void (*)(QAccessibleEvent*)) */

undefined4 QAccessible::installUpdateHandler(_func_void_QAccessibleEvent_ptr *param_1)

{
  undefined4 uVar1;

  uVar1 = updateHandler;
  updateHandler = param_1;
  return uVar1;
}
