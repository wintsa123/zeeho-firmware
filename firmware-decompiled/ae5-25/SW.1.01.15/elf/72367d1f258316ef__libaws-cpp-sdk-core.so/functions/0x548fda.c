// 功能：向 DER 编码器写入 NULL TLV；入参 param_1，主要调用 FUN_00548b98，返回状态码（0 成功、-1 失败等）。
// 名称：aws_der_encoder_write_null
// 地址：0x548fda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_der_encoder_write_null(int param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = 5;
  uVar1 = FUN_00548b98(&local_18,*(undefined4 *)(param_1 + 0x14));
  return uVar1;
}
