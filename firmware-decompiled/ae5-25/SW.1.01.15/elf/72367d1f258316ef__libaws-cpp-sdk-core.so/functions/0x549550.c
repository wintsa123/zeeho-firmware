// 功能：功能未能确认；函数体调用了 FUN_005494e8。
// 名称：aws_der_decoder_tlv_type
// 地址：0x549550
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_der_decoder_tlv_type(undefined4 param_1)

{
  undefined1 local_18 [16];

  FUN_005494e8(local_18,param_1);
  return local_18[0];
}
