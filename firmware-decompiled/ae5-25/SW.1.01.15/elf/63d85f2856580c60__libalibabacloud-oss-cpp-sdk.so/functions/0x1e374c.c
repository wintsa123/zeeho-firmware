// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier>
// 地址：0x1e374c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>
   >::construct<AlibabaCloud::OSS::ObjectIdentifier,
   AlibabaCloud::OSS::ObjectIdentifier>(std::allocator<AlibabaCloud::OSS::ObjectIdentifier>&,
   AlibabaCloud::OSS::ObjectIdentifier*, AlibabaCloud::OSS::ObjectIdentifier&&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>::
     construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier>
               (allocator *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = forward<AlibabaCloud::OSS::ObjectIdentifier>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectIdentifier>::
  construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier>
            ((new_allocator<AlibabaCloud::OSS::ObjectIdentifier> *)param_1,param_2,pOVar1);
  return;
}
