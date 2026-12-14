// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 block、CarbitECSDK::StatisticsManager::init、pthread_mutex_lock、std::__throw_system_error、_M_erase，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：init
// 地址：0x193910
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00193948) */
/* CarbitECSDK::StatisticsManager::init() */

void __thiscall CarbitECSDK::StatisticsManager::init(StatisticsManager *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>
              *)this,*(_Rb_tree_node **)(this + 8));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(StatisticsManager **)(this + 0xc) = this + 4;
  *(StatisticsManager **)(this + 0x10) = this + 4;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x18));
  return;
}
