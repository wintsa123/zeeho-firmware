// 功能：实现 offsetFromUtc：处理相关业务逻辑；调用 QDateTime::offsetFromUtc、FUN_414f34f0，返回处理结果。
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
