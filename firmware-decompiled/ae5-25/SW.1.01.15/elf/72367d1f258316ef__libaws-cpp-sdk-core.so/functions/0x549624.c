// 功能：将当前 TLV 内容作为字符串游标返回并校验标签；入参 param_1、param_2，主要调用 FUN_005494e8、FUN_005495d0、FUN_00547e18，返回状态码（0 成功、-1 失败等）。
// 名称：aws_der_decoder_tlv_string
// 地址：0x549624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_der_decoder_tlv_string(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_18 [16];

  FUN_005494e8(local_18,param_1);
  if ((local_18[0] == '\x04') || (local_18[0] == '\x03')) {
    FUN_005495d0(local_18,param_2);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00547e18(0x1c05);
  }
  return uVar1;
}
