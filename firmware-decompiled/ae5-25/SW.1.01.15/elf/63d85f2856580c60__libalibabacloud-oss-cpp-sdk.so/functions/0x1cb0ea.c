// 功能：功能未能确认；函数体调用了 FUN_001cc48e、FUN_001cc4a4。
// 名称：__destroy<AlibabaCloud::OSS::Json::OurReader::StructuredError*>
// 地址：0x1cb0ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::OurReader::StructuredError*>(AlibabaCloud::OSS::Json::OurReader::StructuredError*,
   AlibabaCloud::OSS::Json::OurReader::StructuredError*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::OurReader::StructuredError*>
               (StructuredError *param_1,StructuredError *param_2)

{
  undefined4 uVar1;
  StructuredError *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == param_2) break;
    uVar1 = FUN_001cc48e(local_c);
    FUN_001cc4a4(uVar1);
    local_c = local_c + 0x20;
  }
  return;
}
