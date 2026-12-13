// 功能：功能未能确认；可见调用方 QFontEngineMulti::boundingBox。
// 名称：FUN_41b0f908
// 地址：0x41b0f908
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b0f908(int param_1,int param_2)

{
  return *(undefined4 *)
          (*(int *)(param_1 + 0x88) + param_2 * 4 + *(int *)(*(int *)(param_1 + 0x88) + 0xc));
}
