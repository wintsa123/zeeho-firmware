// 功能：向 DER 编码器写入无符号整数 TLV，按最小编码长度并处理前导符号位；入参 param_1、param_2、param_3，主要调用 FUN_00548b98，返回状态码（0 成功、-1 失败等）。
// 名称：aws_der_encoder_write_unsigned_integer
// 地址：0x548f5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_der_encoder_write_unsigned_integer(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;

  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18 = 2;
  uStack_14 = param_2;
  local_c = param_3;
  uVar1 = FUN_00548b98(&local_18,*(undefined4 *)(param_1 + 0x14));
  return uVar1;
}
