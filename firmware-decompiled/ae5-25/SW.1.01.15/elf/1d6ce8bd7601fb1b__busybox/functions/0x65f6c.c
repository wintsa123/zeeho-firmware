// 功能：功能未能确认。
// 名称：FUN_00065f6c
// 地址：0x65f6c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined * FUN_00065f6c(uint param_1)

{
  undefined **ppuVar1;

  if (*(short *)(*(int *)(DAT_000d9a80 + 8) + 4) == 10) {
    if (4 < param_1) {
      if (9 < (param_1 ^ 0x80)) {
        return &LAB_000b4334_1;
      }
      param_1 = (param_1 & 0x3f) + 8;
    }
    ppuVar1 = &PTR_s_Error_000b8479_0x10_000a4118;
  }
  else {
    if (0x12 < param_1) {
      return &LAB_000b4334_1;
    }
    ppuVar1 = &PTR_s_Echo_Reply_000a40cc;
  }
  return ppuVar1[param_1];
}
