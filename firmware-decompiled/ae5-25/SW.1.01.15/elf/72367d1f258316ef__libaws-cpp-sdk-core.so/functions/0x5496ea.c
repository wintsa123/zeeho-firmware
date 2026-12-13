// 功能：功能未能确认；函数体调用了 FUN_005494e8、FUN_005495d0。
// 名称：aws_der_decoder_tlv_blob
// 地址：0x5496ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_der_decoder_tlv_blob(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_18 [16];

  FUN_005494e8(auStack_18,param_1);
  FUN_005495d0(auStack_18,param_2);
  return 0;
}
