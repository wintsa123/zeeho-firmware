// 功能：功能未能确认；函数体调用了 FUN_005494e8、FUN_005495d0。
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
