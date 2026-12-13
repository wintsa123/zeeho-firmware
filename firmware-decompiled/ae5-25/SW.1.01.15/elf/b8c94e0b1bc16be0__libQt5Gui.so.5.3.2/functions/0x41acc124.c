// 功能：通过过程链接表转发对 QDragManager::self 的调用。
// 名称：self
// 地址：0x41acc124
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QDragManager::self(void)

{
  self();
  return;
}
