// 功能：功能未能确认；可见调用方 QTextEngine::offsetInLigature。
// 名称：FUN_41b18242
// 地址：0x41b18242
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b18242(undefined4 param_1,int param_2,int param_3)

{
  FUN_41b0f8b8(param_1,param_2 + 0x14,*(undefined4 *)(param_3 + 0x18),*(undefined2 *)(param_3 + 6));
  return param_1;
}
