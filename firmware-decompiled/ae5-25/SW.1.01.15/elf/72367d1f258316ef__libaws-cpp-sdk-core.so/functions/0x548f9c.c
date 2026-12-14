// 功能：向 DER 编码器写入布尔值 TLV；入参 param_1、param_2，主要调用 FUN_00548b98，返回布尔判断结果。
// 名称：aws_der_encoder_write_boolean
// 地址：0x548f9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_der_encoder_write_boolean(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined1 local_1d;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 *local_c;

  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18 = 1;
  uStack_14 = 1;
  local_c = &local_1d;
  local_1d = param_2;
  local_1c = param_1;
  uVar1 = FUN_00548b98(&local_18,*(undefined4 *)(param_1 + 0x14));
  return uVar1;
}
