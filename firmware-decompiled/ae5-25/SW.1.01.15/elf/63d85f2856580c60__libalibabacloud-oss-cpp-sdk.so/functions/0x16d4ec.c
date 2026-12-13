// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
// 地址：0x16d4ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Part * std::
       __niter_base<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                 (void)

{
  Part *pPVar1;

  pPVar1 = __niter_base<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     ();
  return pPVar1;
}
