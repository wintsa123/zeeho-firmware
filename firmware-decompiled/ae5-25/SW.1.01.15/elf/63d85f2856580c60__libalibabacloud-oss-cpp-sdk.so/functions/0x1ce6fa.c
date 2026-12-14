// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __copy_move_b<AlibabaCloud::OSS::Json::Value**>，返回处理结果。
// 名称：FUN_001ce6fa
// 地址：0x1ce6fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Value *** FUN_001ce6fa(Value ***param_1,Value ***param_2,Value ***param_3)

{
  Value ***pppVVar1;

  pppVVar1 = std::__copy_move_backward<false,true,std::random_access_iterator_tag>::
             __copy_move_b<AlibabaCloud::OSS::Json::Value**>(param_1,param_2,param_3);
  return pppVVar1;
}
