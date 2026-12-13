// 功能：功能未能确认；函数体调用了 FUN_001cc19c、FUN_001cc1b2。
// 名称：__destroy<AlibabaCloud::OSS::Json::Reader::StructuredError*>
// 地址：0x1cabfa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::Reader::StructuredError*>(AlibabaCloud::OSS::Json::Reader::StructuredError*,
   AlibabaCloud::OSS::Json::Reader::StructuredError*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::Reader::StructuredError*>
               (StructuredError *param_1,StructuredError *param_2)

{
  undefined4 uVar1;
  StructuredError *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == param_2) break;
    uVar1 = FUN_001cc19c(local_c);
    FUN_001cc1b2(uVar1);
    local_c = local_c + 0x20;
  }
  return;
}
