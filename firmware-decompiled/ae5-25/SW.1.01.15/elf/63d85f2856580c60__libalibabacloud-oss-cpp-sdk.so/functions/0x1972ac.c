// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<AlibabaCloud::OSS::GetLiveChannelHistoryResult>、AlibabaCloud::OSS::GetLiveChannelHistoryResult::GetLiveChannelHistoryResult，读写参数对象字段，返回处理结果。
// 名称：FUN_001972ac
// 地址：0x1972ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001972ac(undefined1 *param_1,type *param_2)

{
  GetLiveChannelHistoryResult *pGVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pGVar1 = std::forward<AlibabaCloud::OSS::GetLiveChannelHistoryResult>(param_2);
  AlibabaCloud::OSS::GetLiveChannelHistoryResult::GetLiveChannelHistoryResult
            ((GetLiveChannelHistoryResult *)(param_1 + 100),pGVar1);
  return param_1;
}
