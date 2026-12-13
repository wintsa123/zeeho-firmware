// 功能：功能未能确认；函数体调用了 FUN_0019b720、FUN_0019b764。
// 名称：__destroy<AlibabaCloud::OSS::LiveRecord*>
// 地址：0x19ae6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LiveRecord*>(AlibabaCloud::OSS::LiveRecord*,
   AlibabaCloud::OSS::LiveRecord*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LiveRecord*>
               (LiveRecord *param_1,LiveRecord *param_2)

{
  undefined4 uVar1;
  LiveRecord *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == param_2) break;
    uVar1 = FUN_0019b720(local_c);
    FUN_0019b764(uVar1);
    local_c = local_c + 0x48;
  }
  return;
}
