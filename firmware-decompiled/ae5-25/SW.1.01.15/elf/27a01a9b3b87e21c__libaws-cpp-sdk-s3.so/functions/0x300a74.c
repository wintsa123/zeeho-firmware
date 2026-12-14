// 功能：实现 _M_h2：处理相关业务逻辑；调用 _S_cget，返回处理结果。
// 名称：_M_h2
// 地址：0x300a74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::__detail::_Select1st, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash, true>::_M_h2() const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
::_M_h2(_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
        *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<2,std::__detail::_Mod_range_hashing,true>::_S_cget
                    ((_Hashtable_ebo_helper *)this);
  return uVar1;
}
