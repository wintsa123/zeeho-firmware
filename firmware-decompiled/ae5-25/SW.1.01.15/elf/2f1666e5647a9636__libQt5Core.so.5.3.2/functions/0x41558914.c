// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 4) + 0x58) 的值。
// 名称：pos
// 地址：0x41558914
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::pos() const */

undefined8 __thiscall QIODevice::pos(QIODevice *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 0x58);
}
