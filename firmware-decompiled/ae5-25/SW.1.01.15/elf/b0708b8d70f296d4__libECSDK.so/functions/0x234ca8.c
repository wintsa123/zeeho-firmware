// 功能：析构 __concurrence_lock_error 对象。
// 名称：~__concurrence_lock_error
// 地址：0x234ca8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__concurrence_lock_error::~__concurrence_lock_error() */

__concurrence_lock_error * __thiscall
__gnu_cxx::__concurrence_lock_error::~__concurrence_lock_error(__concurrence_lock_error *this)

{
  *(undefined ***)this = &PTR____concurrence_lock_error_00325ed8;
  std::exception::~exception((exception *)this);
  operator_delete(this,4);
  return this;
}
