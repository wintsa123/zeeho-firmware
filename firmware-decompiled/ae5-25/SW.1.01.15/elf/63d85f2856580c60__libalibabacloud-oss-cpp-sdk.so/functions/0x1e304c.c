// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectIdentifier,std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>>
// 地址：0x1e304c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>
   std::__make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectIdentifier,
   std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*> >(AlibabaCloud::OSS::ObjectIdentifier*)
    */

undefined4
std::
__make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectIdentifier,std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>>
          (ObjectIdentifier *param_1)

{
  undefined4 local_c;

  move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>::move_iterator
            ((move_iterator<AlibabaCloud::OSS::ObjectIdentifier*> *)&local_c,param_1);
  return local_c;
}
