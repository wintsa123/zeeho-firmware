// 功能：QUrl：判断是否为 Detached。
// 名称：isDetached
// 地址：0x4156400e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::isDetached() const */

bool __thiscall QUrl::isDetached(QUrl *this)

{
  if (*(int **)this == (int *)0x0) {
    return true;
  }
  return **(int **)this == 1;
}
