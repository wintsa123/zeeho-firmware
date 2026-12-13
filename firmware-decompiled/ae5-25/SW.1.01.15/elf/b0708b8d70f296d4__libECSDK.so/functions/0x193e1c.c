// 功能：析构 StatisticsManager 对象。
// 名称：~StatisticsManager
// 地址：0x193e1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::StatisticsManager::~StatisticsManager() */

StatisticsManager * __thiscall
CarbitECSDK::StatisticsManager::~StatisticsManager(StatisticsManager *this)

{
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>
              *)this,*(_Rb_tree_node **)(this + 8));
  return this;
}
