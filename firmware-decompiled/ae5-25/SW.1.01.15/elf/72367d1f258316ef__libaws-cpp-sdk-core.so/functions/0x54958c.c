// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_der_decoder_tlv_count
// 地址：0x54958c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_der_decoder_tlv_count(undefined4 param_1)

{
  byte local_18 [8];
  undefined4 local_10;

  FUN_005494e8(local_18,param_1);
  if ((local_18[0] & 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("tlv.tag & AWS_DER_FORM_CONSTRUCTED",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/der.c"
                     ,0x1de);
  }
  return local_10;
}
