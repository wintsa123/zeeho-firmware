// 功能：QTimeZonePrivate：判断是否为 Valid。
// 名称：isValid
// 地址：0x415163b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::isValid() const */

bool __thiscall QTimeZonePrivate::isValid(QTimeZonePrivate *this)

{
  return *(int *)(*(int *)(this + 8) + 4) != 0;
}
