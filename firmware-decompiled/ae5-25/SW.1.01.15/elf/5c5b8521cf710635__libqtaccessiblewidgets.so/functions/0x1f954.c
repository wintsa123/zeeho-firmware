// 功能：功能未能确认；可见对 QTextCursor::setPosition 的调用。
// 名称：FUN_0001f954
// 地址：0x1f954
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f954(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_2 + 0xac))();
  QTextCursor::setPosition(param_1,param_3,0);
  QTextCursor::setPosition(param_1,param_4,1);
  return param_1;
}
