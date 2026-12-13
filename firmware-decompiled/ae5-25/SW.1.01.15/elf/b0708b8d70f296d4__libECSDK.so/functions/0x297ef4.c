// 功能：功能未能确认。
// 名称：operator.cast.to.void*
// 地址：0x297ef4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios::operator void*() const */

void * __thiscall std::ios::operator_cast_to_void_(ios *this)

{
  if ((*(uint *)(this + 0x14) & 5) != 0) {
    this = (ios *)0x0;
  }
  return this;
}
