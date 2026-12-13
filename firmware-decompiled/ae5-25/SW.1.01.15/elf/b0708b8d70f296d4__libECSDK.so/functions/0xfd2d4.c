// 功能：析构 PXC 对象。
// 名称：~PXC
// 地址：0xfd2d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::~PXC() */

PXC * __thiscall CarbitECSDK::PXC::~PXC(PXC *this)

{
  stop(this);
  if (*(PXC **)(this + 0x38) != this + 0x40) {
    operator_delete(*(PXC **)(this + 0x38));
  }
  if (*(PXC **)(this + 0x20) != this + 0x28) {
    operator_delete(*(PXC **)(this + 0x20));
  }
  if (*(PXC **)(this + 8) != this + 0x10) {
    operator_delete(*(PXC **)(this + 8));
  }
  return this;
}
