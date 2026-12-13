// 功能：QObjectCleanupHandler：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x415af018
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectCleanupHandler::isEmpty() const */

bool __thiscall QObjectCleanupHandler::isEmpty(QObjectCleanupHandler *this)

{
  return *(int *)(*(int *)(this + 8) + 0xc) == *(int *)(*(int *)(this + 8) + 8);
}
