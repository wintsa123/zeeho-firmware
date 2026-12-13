// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x50) 的值。
// 名称：iniCodec
// 地址：0x4156b228
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::iniCodec() const */

undefined4 __thiscall QSettings::iniCodec(QSettings *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x50);
}
