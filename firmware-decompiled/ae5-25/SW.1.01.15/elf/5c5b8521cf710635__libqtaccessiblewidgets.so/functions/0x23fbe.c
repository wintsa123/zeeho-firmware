// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00023f96。
// 名称：FUN_00023fbe
// 地址：0x23fbe
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00023fbe(undefined4 *param_1,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  QTextStream *pQVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  pQVar1 = (QTextStream *)QTextStream::operator<<((QTextStream *)*param_1,'\"');
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,param_2);
  QTextStream::operator<<(pQVar1,'\"');
  FUN_00023f96(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
