// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LiveRecord*>。
// 名称：FUN_0019a7ea
// 地址：0x19a7ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0019a7ea(LiveRecord *param_1,LiveRecord *param_2)

{
  std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LiveRecord*>(param_1,param_2);
  return;
}
