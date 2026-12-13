// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：restartHint
// 地址：0x41af048e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformSessionManager::restartHint() const */

undefined4 __thiscall QPlatformSessionManager::restartHint(QPlatformSessionManager *this)

{
  return *(undefined4 *)(this + 0x14);
}
