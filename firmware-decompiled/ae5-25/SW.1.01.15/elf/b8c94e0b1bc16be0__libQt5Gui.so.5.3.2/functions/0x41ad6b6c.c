// 功能：功能未能确认；可见调用方 QPaintBuffer::commandDescription。
// 名称：FUN_41ad6b6c
// 地址：0x41ad6b6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ad6b6c(undefined4 *param_1,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  QTextStream *pQVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  pQVar1 = (QTextStream *)QTextStream::operator<<((QTextStream *)*param_1,'\"');
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,param_2);
  QTextStream::operator<<(pQVar1,'\"');
  FUN_41ad6b0a(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
