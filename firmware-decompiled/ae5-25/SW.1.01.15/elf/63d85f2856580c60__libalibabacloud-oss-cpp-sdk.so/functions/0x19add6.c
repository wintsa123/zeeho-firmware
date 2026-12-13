// 功能：功能未能确认；函数体调用了 FUN_0019b674、FUN_0019b6b8。
// 名称：__destroy<AlibabaCloud::OSS::MultipartUpload*>
// 地址：0x19add6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::MultipartUpload*>(AlibabaCloud::OSS::MultipartUpload*,
   AlibabaCloud::OSS::MultipartUpload*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::MultipartUpload*>
               (MultipartUpload *param_1,MultipartUpload *param_2)

{
  undefined4 uVar1;
  MultipartUpload *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == param_2) break;
    uVar1 = FUN_0019b674(local_c);
    FUN_0019b6b8(uVar1);
    local_c = local_c + 0x48;
  }
  return;
}
