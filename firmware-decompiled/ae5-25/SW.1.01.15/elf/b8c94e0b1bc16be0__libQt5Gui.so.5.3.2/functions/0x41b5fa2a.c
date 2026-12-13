// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x44 处的操作。
// 名称：FUN_41b5fa2a
// 地址：0x41b5fa2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5fa2a(int param_1,QImage *param_2)

{
  QImage::operator=((QImage *)(param_1 + 0x48),param_2);
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 4))();
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  return;
}
