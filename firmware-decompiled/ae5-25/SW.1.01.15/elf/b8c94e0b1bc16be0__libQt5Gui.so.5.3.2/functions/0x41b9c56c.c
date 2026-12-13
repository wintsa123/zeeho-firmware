// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x800 处的操作。
// 名称：FUN_41b9c56c
// 地址：0x41b9c56c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c56c(int param_1)

{
  (**(code **)(param_1 + 0x804))
            (*(undefined4 *)(param_1 + 0x800),param_1,*(undefined4 *)(param_1 + 0x808));
  *(undefined4 *)(param_1 + 0x800) = 0;
  return;
}
