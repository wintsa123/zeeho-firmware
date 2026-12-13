// 功能：析构 __si_class_type_info 对象。
// 名称：~__si_class_type_info
// 地址：0x235d2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__si_class_type_info::~__si_class_type_info() */

__si_class_type_info * __thiscall
__cxxabiv1::__si_class_type_info::~__si_class_type_info(__si_class_type_info *this)

{
  *(undefined ***)this = &PTR____si_class_type_info_00325f44;
  __class_type_info::~__class_type_info((__class_type_info *)this);
  return this;
}
