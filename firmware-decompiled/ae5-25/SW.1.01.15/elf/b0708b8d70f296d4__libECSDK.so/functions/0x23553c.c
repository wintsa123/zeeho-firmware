// 功能：析构 __class_type_info 对象。
// 名称：~__class_type_info
// 地址：0x23553c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__class_type_info::~__class_type_info() */

__class_type_info * __thiscall
__cxxabiv1::__class_type_info::~__class_type_info(__class_type_info *this)

{
  ~__class_type_info(this);
  operator_delete(this,8);
  return this;
}
