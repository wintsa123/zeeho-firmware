// 功能：功能未能确认；函数体调用了 FUN_0019b77a、FUN_0019b7dc。
// 名称：__destroy<AlibabaCloud::OSS::LiveChannelInfo*>
// 地址：0x19aeb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LiveChannelInfo*>(AlibabaCloud::OSS::LiveChannelInfo*,
   AlibabaCloud::OSS::LiveChannelInfo*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LiveChannelInfo*>
               (LiveChannelInfo *param_1,LiveChannelInfo *param_2)

{
  undefined4 uVar1;
  LiveChannelInfo *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == param_2) break;
    uVar1 = FUN_0019b77a(local_c);
    FUN_0019b7dc(uVar1);
    local_c = local_c + 0x90;
  }
  return;
}
