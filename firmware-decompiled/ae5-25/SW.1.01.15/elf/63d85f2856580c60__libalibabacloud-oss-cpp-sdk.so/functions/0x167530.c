// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
// 地址：0x167530
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Part * std::
       __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
                 (Part *param_1,Part *param_2,Part *param_3,allocator *param_4)

{
  Part *pPVar1;

  pPVar1 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
                     (param_1,param_2,param_3,param_4);
  return pPVar1;
}
