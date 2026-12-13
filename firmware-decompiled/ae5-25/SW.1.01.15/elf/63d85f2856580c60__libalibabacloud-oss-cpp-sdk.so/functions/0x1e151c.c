// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>>
// 地址：0x1e151c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,
   std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > >
   >(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*, std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > >, __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,
   std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > >) */

void std::_Destroy_aux<false>::
     __destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>>
               (undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  Tag *pTVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_c,(__normal_iterator *)&local_10)
        , bVar1) {
    pTVar2 = (Tag *)__gnu_cxx::
                    __normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                    ::operator*((__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                                 *)&local_c);
    pTVar2 = __addressof<AlibabaCloud::OSS::Tag>(pTVar2);
    _Destroy<AlibabaCloud::OSS::Tag>(pTVar2);
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                  *)&local_c);
  }
  return;
}
