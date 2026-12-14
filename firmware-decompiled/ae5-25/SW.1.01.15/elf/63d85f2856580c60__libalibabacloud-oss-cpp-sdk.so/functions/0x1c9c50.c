// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::PathArgument*>。
// 名称：FUN_001c9c50
// 地址：0x1c9c50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c9c50(PathArgument *param_1,PathArgument *param_2)

{
  std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::PathArgument*>(param_1,param_2);
  return;
}
