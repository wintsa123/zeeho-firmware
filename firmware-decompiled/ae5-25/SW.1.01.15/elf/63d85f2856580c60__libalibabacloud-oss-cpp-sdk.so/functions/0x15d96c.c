// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
// 地址：0x15d96c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectIdentifier *
std::
__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3,
          allocator *param_4)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                     (param_1,param_2,param_3,param_4);
  return pOVar1;
}
