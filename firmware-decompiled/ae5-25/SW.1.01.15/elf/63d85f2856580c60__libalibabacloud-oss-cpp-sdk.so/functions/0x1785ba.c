// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001785a4，读写参数对象字段，返回处理结果。
// 名称：FUN_001785ba
// 地址：0x1785ba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001785ba(undefined4 *param_1,unique_ptr *param_2,undefined4 param_3)

{
  unique_ptr *puVar1;
  undefined4 uVar2;

  puVar1 = std::
           __addressof<std::unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>>
                     (param_2);
  *param_1 = puVar1;
  uVar2 = FUN_001785a4(param_3);
  param_1[1] = uVar2;
  return param_1;
}
