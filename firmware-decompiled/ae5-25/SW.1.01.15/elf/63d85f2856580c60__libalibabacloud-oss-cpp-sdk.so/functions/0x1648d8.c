// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<AlibabaCloud::OSS::ListLiveChannelResult&>
// 地址：0x1648d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<AlibabaCloud::OSS::ListLiveChannelResult&>(ListLiveChannelResult *param_1)

{
  type *ptVar1;

  ptVar1 = move<AlibabaCloud::OSS::ListLiveChannelResult&>(param_1);
  return ptVar1;
}
