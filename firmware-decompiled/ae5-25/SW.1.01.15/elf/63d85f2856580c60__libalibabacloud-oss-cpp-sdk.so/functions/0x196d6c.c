// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError 的调用。
// 名称：FUN_00196d6c
// 地址：0x196d6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00196d6c(undefined1 *param_1,type *param_2)

{
  PutLiveChannelResult *pPVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pPVar1 = std::forward<AlibabaCloud::OSS::PutLiveChannelResult>(param_2);
  AlibabaCloud::OSS::PutLiveChannelResult::PutLiveChannelResult
            ((PutLiveChannelResult *)(param_1 + 100),pPVar1);
  return param_1;
}
