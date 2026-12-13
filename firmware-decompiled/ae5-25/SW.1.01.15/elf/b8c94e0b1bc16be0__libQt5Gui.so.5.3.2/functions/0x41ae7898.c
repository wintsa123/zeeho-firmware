// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：currentTarget
// 地址：0x41ae7898
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragManager::currentTarget() const */

undefined4 __thiscall QDragManager::currentTarget(QDragManager *this)

{
  return *(undefined4 *)(this + 0xc);
}
