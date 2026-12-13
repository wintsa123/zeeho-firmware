// 功能：功能未能确认；函数体调用了 FUN_00297264。
// 名称：CsrTmBlueCoreHciMsgHandler
// 地址：0x297428
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreHciMsgHandler(int param_1)

{
  if (**(short **)(param_1 + 0x24) == -0x7ff5) {
    FUN_00297264();
  }
  return;
}
