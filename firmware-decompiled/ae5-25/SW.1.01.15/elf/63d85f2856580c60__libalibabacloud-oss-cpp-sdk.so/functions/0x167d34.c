// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
// 地址：0x167d34
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tag * std::
      __niter_base<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                (void)

{
  Tag *pTVar1;

  pTVar1 = __niter_base<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                     ();
  return pTVar1;
}
