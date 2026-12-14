// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c81c、QWindowSystemInterface::handleCloseEvent，读写参数对象字段。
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
