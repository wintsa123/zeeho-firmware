// 功能：返回表达式 *(byte *)(*(int *)this + 0x73) >> 7 的值。
// 名称：caching
// 地址：0x41556fae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::caching() const */

byte __thiscall QFileInfo::caching(QFileInfo *this)

{
  return *(byte *)(*(int *)this + 0x73) >> 7;
}
