// 功能：QDateTime：判断是否为 Valid。
// 名称：isValid
// 地址：0x414f35d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::isValid() const */

uint __thiscall QDateTime::isValid(QDateTime *this)

{
  FUN_414f34f0(*(undefined4 *)this);
  return (*(uint *)(*(int *)this + 0x1c) & 0x1f) >> 4;
}
