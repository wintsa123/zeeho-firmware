// 功能：通过过程链接表转发对 BT936Control::sendATCommand 的调用。
// 名称：sendATCommand
// 地址：0x165c8
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BT936Control::sendATCommand(char *param_1)

{
  sendATCommand(param_1);
  return;
}
