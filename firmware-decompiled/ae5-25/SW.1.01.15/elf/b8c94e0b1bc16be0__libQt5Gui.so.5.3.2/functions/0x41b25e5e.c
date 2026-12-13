// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x48 处的操作。
// 名称：FUN_41b25e5e
// 地址：0x41b25e5e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b25e5e(int param_1,short param_2,undefined4 param_3)

{
  if (param_2 == -0x230) {
    *(undefined4 *)(param_1 + 0x48) = param_3;
    return;
  }
  if (param_2 != -0x22f) {
    if (param_2 != -4) {
      return;
    }
    *(undefined4 *)(param_1 + 0x48) = param_3;
  }
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  return;
}
