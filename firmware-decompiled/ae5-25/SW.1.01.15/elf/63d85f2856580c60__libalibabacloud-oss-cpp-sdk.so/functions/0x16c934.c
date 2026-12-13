// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveChannelInfo*>,AlibabaCloud::OSS::LiveChannelInfo*>
// 地址：0x16c934
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

LiveChannelInfo *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveChannelInfo*>,AlibabaCloud::OSS::LiveChannelInfo*>
          (void)

{
  LiveChannelInfo *pLVar1;

  pLVar1 = __uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveChannelInfo*>,AlibabaCloud::OSS::LiveChannelInfo*>
                     ();
  return pLVar1;
}
