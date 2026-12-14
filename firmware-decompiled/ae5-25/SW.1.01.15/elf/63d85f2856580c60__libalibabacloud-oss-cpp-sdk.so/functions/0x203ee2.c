// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::Part>>。
// 名称：_S_do_relocate
// 地址：0x203ee2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::_S_do_relocate(AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*,
   std::allocator<AlibabaCloud::OSS::Part>&, std::integral_constant<bool, true>) */

Part * std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_S_do_relocate
                 (Part *param_1,Part *param_2,Part *param_3,allocator *param_4)

{
  Part *pPVar1;

  pPVar1 = __relocate_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
                     (param_1,param_2,param_3,param_4);
  return pPVar1;
}
