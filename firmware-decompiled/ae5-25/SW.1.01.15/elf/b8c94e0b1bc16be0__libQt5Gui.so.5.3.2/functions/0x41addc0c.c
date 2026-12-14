// 功能：实现 discardCommand：处理相关业务逻辑；调用 QSessionManager::discardCommand，返回处理结果。
// 名称：discardCommand
// 地址：0x41addc0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSessionManager::discardCommand() const */

void QSessionManager::discardCommand(void)

{
  int in_r1;

  (**(code **)(**(int **)(*(int *)(in_r1 + 4) + 0x40) + 0x34))();
  return;
}
