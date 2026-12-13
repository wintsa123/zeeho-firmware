// 功能：功能未能确认；可见对 QTextStream::QTextStream、QTextStream 的调用。
// 名称：FUN_41575528
// 地址：0x41575528
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41575528(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_1c = *param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_414d5462();
  QTextStream::QTextStream((QTextStream *)&uStack_18,&local_1c,1);
  FUN_41575124(param_1,(QTextStream *)&uStack_18);
  QTextStream::~QTextStream((QTextStream *)&uStack_18);
  FUN_414d7bdc(&local_1c);
  return;
}
