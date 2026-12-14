// 功能：实现 __destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCl…：清理、释放相关资源或注销对象；调用 std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > > >、std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>、__addressof<AlibabaCloud…
// 名称：__destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
// 地址：0x1e315e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >
   >(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > >) */

void std::_Destroy_aux<false>::
     __destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
               (undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  ObjectIdentifier *pOVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_c,(__normal_iterator *)&local_10)
        , bVar1) {
    pOVar2 = (ObjectIdentifier *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
             ::operator*((__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
                          *)&local_c);
    pOVar2 = __addressof<AlibabaCloud::OSS::ObjectIdentifier>(pOVar2);
    _Destroy<AlibabaCloud::OSS::ObjectIdentifier>(pOVar2);
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>
                  *)&local_c);
  }
  return;
}
