// 功能：功能未能确认；可见对 QWindowSystemInterface::handleCloseEvent 的调用。
// 名称：FUN_0001c2be
// 地址：0x1c2be
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c2be(int param_1,int param_2)

{
  QWindow *pQVar1;

  pQVar1 = (QWindow *)FUN_0001c81c(param_1 + 0x18,param_2 + 0xc);
  QWindowSystemInterface::handleCloseEvent(pQVar1,(bool *)0x0);
  return;
}
