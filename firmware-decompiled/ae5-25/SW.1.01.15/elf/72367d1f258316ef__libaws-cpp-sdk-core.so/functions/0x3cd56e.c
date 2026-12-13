// 功能：功能未能确认；可见对 Aws::Config::SsoSessionPropertyAccessFunctions_const、lambda 的调用。
// 名称：__find_if<Aws::Config::SsoSessionPropertyAccessFunctions_const*,__gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>>
// 地址：0x3cd56e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Config::SsoSessionPropertyAccessFunctions const*
   std::__find_if<Aws::Config::SsoSessionPropertyAccessFunctions const*,
   __gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,
   2u>(Aws::Config::SsoSessionPropertyAccessFunctions const (&) [2u], std::__cxx11::string
   const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions const&)#1}>
   >(Aws::Config::SsoSessionPropertyAccessFunctions const*,
   Aws::Config::SsoSessionPropertyAccessFunctions const*,
   __gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,
   2u>(Aws::Config::SsoSessionPropertyAccessFunctions const (&) [2u], std::__cxx11::string
   const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions const&)#1}>,
   std::random_access_iterator_tag) */

SsoSessionPropertyAccessFunctions *
std::
__find_if<Aws::Config::SsoSessionPropertyAccessFunctions_const*,__gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>>
          (SsoSessionPropertyAccessFunctions *param_1,SsoSessionPropertyAccessFunctions *param_2,
          undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_1c;
  SsoSessionPropertyAccessFunctions *local_18;
  SsoSessionPropertyAccessFunctions *local_14;
  int local_c;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  for (local_c = ((int)param_2 - (int)param_1 >> 2) * 0x38e38e39 >> 2; 0 < local_c;
      local_c = local_c + -1) {
    bVar1 = __gnu_cxx::__ops::
            _Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>
            ::operator()((_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
                          *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 0x24;
    bVar1 = __gnu_cxx::__ops::
            _Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>
            ::operator()((_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
                          *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 0x24;
    bVar1 = __gnu_cxx::__ops::
            _Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>
            ::operator()((_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
                          *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 0x24;
    bVar1 = __gnu_cxx::__ops::
            _Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>
            ::operator()((_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
                          *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 0x24;
  }
  iVar2 = ((int)local_18 - (int)local_14 >> 2) * 0x38e38e39;
  if (iVar2 == 3) {
    bVar1 = __gnu_cxx::__ops::
            _Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>
            ::operator()((_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
                          *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 0x24;
  }
  else {
    if (3 < iVar2) {
      return local_18;
    }
    if (iVar2 == 1) goto LAB_003cd664;
    if (iVar2 != 2) {
      return local_18;
    }
  }
  bVar1 = __gnu_cxx::__ops::
          _Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>
          ::operator()((_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
                        *)&local_1c,local_14);
  if (bVar1) {
    return local_14;
  }
  local_14 = local_14 + 0x24;
LAB_003cd664:
  bVar1 = __gnu_cxx::__ops::
          _Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>
          ::operator()((_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
                        *)&local_1c,local_14);
  if (bVar1) {
    return local_14;
  }
  return local_18;
}
