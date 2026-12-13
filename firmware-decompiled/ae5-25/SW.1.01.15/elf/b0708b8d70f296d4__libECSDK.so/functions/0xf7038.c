// 功能：析构 Mirror 对象。
// 名称：~Mirror
// 地址：0xf7038
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::~Mirror() */

Mirror * __thiscall CarbitECSDK::Mirror::~Mirror(Mirror *this)

{
  *(undefined ***)this = &PTR_initialize_00322138;
  stop(this);
  if (*(Mirror **)(this + 0x10) != this + 0x18) {
    operator_delete(*(Mirror **)(this + 0x10));
  }
  return this;
}
