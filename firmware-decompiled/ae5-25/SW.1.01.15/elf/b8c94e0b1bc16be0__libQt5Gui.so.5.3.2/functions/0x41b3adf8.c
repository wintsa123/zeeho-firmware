// 功能：功能未能确认；可见将 200000 写入 param_1 偏移 0x88 处的操作。
// 名称：FUN_41b3adf8
// 地址：0x41b3adf8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3adf8(int param_1)

{
  int iVar1;

  FUN_41b3ac08(param_1,*(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x88));
  iVar1 = *(int *)(param_1 + 0x88) * 2;
  if (iVar1 < 0x30d41) {
    *(int *)(param_1 + 0x88) = iVar1;
  }
  else {
    *(undefined4 *)(param_1 + 0x88) = 200000;
  }
  return;
}
