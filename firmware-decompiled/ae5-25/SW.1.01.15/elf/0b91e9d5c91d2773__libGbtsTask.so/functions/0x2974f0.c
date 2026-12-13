// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x10 处的操作。
// 名称：CsrTmBlueCoreTransportRegisterMsgRx
// 地址：0x2974f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreTransportRegisterMsgRx(int param_1,int param_2)

{
  if (param_1 != 0 && param_2 != 0) {
    *(int *)(param_1 + 0x10) = param_2;
  }
  return;
}
