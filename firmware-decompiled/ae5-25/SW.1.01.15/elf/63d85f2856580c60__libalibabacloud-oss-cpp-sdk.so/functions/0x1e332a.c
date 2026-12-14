// 功能：实现 __uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector…：清理、释放相关资源或注销对象；调用 __addressof<AlibabaCloud::OSS::ObjectIdentifier>，包含循环遍历。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x1e332a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectIdentifier*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier
   const*, std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >,
   AlibabaCloud::OSS::ObjectIdentifier*>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier
   const*, std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier const*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >, AlibabaCloud::OSS::ObjectIdentifier*) */

ObjectIdentifier *
std::__uninitialized_copy<false>::
__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier*>
          (undefined4 param_1,undefined4 param_2,ObjectIdentifier *param_3)

{
  bool bVar1;
  ObjectIdentifier *pOVar2;
  ObjectIdentifier *pOVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  ObjectIdentifier *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_1c,(__normal_iterator *)&local_20)
        , bVar1) {
    pOVar2 = __addressof<AlibabaCloud::OSS::ObjectIdentifier>(local_14);
    pOVar3 = (ObjectIdentifier *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
             ::operator*((__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
                          *)local_1c);
    _Construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier_const&>
              (pOVar2,pOVar3);
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
                  *)local_1c);
    local_14 = local_14 + 0x30;
  }
  return local_14;
}
