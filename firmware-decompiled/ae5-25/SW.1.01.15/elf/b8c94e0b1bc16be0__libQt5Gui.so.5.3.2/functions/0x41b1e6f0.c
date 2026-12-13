// 功能：功能未能确认；可见调用方 QTextLine::layout_helper。
// 名称：FUN_41b1e6f0
// 地址：0x41b1e6f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1e6f0(int param_1)

{
  if (*(int *)(param_1 + 0x78) < 1) {
    return;
  }
  FUN_41b1e620(param_1,*(undefined4 *)
                        (*(int *)(param_1 + 0x5c) +
                        (uint)*(ushort *)
                               (*(int *)(param_1 + 0x94) +
                               (*(int *)(param_1 + 0x78) + 0x7fffffff) * 2) * 4));
  return;
}
