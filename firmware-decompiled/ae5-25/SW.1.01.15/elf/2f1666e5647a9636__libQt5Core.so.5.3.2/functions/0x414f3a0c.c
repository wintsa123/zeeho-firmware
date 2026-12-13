// 功能：功能未能确认；函数体调用了 FUN_414f34f0。
// 名称：offsetFromUtc
// 地址：0x414f3a0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::offsetFromUtc() const */

undefined4 __thiscall QDateTime::offsetFromUtc(QDateTime *this)

{
  FUN_414f34f0(*(undefined4 *)this);
  return *(undefined4 *)(*(int *)this + 0x14);
}
