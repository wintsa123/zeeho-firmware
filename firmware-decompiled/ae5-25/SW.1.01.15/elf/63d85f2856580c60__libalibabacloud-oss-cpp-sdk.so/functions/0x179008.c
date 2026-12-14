// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00179af8、FUN_00179b1a、unique_ptr。
// 名称：FUN_00179008
// 地址：0x179008
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter> *
FUN_00179008(unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
             *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>,std::__future_base::_Result_base::_Deleter>
  auStack_c [4];

  uVar1 = FUN_00179af8(param_2);
  FUN_00179b1a(auStack_c,uVar1);
  std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>,std::__future_base::_Result_base::_Deleter,void>
            (param_1,auStack_c);
  std::
  unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>,std::__future_base::_Result_base::_Deleter>
  ::~unique_ptr(auStack_c);
  return param_1;
}
