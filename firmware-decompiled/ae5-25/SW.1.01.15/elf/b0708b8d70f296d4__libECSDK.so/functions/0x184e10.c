// 功能：实现 getKeyLogCache[abi:cxx11]：查询、读取或获取所需数据；调用 CarbitECSDK::getKeyLogCache_abi_cxx11_、pthread_mutex_lock、std::__throw_system_error、std::__cxx11::string::_M_assign、_M_pop_front_aux，操作全局量 DAT_0036f014、DAT_0036f034，根据条件分支处理，读写参数对象字段。
// 名称：getKeyLogCache[abi:cxx11]
// 地址：0x184e10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::getKeyLogCache[abi:cxx11]() */

CarbitECSDK * __thiscall CarbitECSDK::getKeyLogCache_abi_cxx11_(CarbitECSDK *this)

{
  int iVar1;

  *(CarbitECSDK **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (CarbitECSDK)0x0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0036f014);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (DAT_0036f034 == DAT_0036f044) {
    if (DAT_0036f058 != 0) {
      std::__cxx11::string::_M_assign((string *)this,(string *)&DAT_0036f054);
      DAT_0036f058 = 0;
      *DAT_0036f054 = 0;
    }
  }
  else {
    std::__cxx11::string::_M_assign((string *)this,DAT_0036f034);
    if (DAT_0036f034 == (string *)(DAT_0036f03c + -0x18)) {
      std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_pop_front_aux
                ((deque<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&DAT_0036f02c);
    }
    else {
      if (*(string **)DAT_0036f034 != DAT_0036f034 + 8) {
        operator_delete(*(string **)DAT_0036f034);
      }
      DAT_0036f034 = DAT_0036f034 + 0x18;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0036f014);
  return this;
}
