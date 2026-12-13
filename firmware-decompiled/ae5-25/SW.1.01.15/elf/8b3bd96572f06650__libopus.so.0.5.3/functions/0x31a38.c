// 功能：功能未能确认；函数体调用了 FUN_00020a70、FUN_000148e0。
// 名称：opus_encoder_get_size
// 地址：0x31a38
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_encoder_get_size(int param_1)

{
  int iVar1;
  uint local_c;

  if (1 < param_1 - 1U) {
    return 0;
  }
  iVar1 = FUN_00020a70(&local_c);
  if (iVar1 == 0) {
    local_c = local_c + 3 & 0xfffffffc;
    iVar1 = FUN_000148e0(param_1);
    return iVar1 + local_c + 0x880;
  }
  return 0;
}
