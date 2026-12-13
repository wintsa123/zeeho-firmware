// 功能：功能未能确认。
// 名称：FUN_001c8af6
// 地址：0x1c8af6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c8af6(StructuredError *param_1,StructuredError *param_2)

{
  std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::OurReader::StructuredError*>
            (param_1,param_2);
  return;
}
