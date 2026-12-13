// 功能：功能未能确认；可见将 0x12 写入 param_1 偏移 0x3f8 处的操作。
// 名称：png_write_sig
// 地址：0x4206897c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_sig(int param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;

  *(undefined4 *)(param_1 + 0x3f8) = 0x12;
  local_18 = 0x474e5089;
  uStack_14 = 0xa1a0a0d;
  FUN_420664d0(param_1,(int)&local_18 + (uint)*(byte *)(param_1 + 0x29d),
               8 - (uint)*(byte *)(param_1 + 0x29d));
  if (*(byte *)(param_1 + 0x29d) < 3) {
    *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x1000;
  }
  return;
}
