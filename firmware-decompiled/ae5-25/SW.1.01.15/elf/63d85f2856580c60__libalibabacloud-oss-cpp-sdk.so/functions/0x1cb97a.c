// 功能：功能未能确认；函数体调用了 FUN_001cc9f8、FUN_001cca0e。
// 名称：__destroy<AlibabaCloud::OSS::Json::PathArgument*>
// 地址：0x1cb97a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::PathArgument*>(AlibabaCloud::OSS::Json::PathArgument*,
   AlibabaCloud::OSS::Json::PathArgument*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::PathArgument*>
               (PathArgument *param_1,PathArgument *param_2)

{
  undefined4 uVar1;
  PathArgument *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == param_2) break;
    uVar1 = FUN_001cc9f8(local_c);
    FUN_001cca0e(uVar1);
    local_c = local_c + 0x20;
  }
  return;
}
