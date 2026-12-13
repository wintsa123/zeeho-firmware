// 功能：功能未能确认；可见将 0x12 写入 param_1 偏移 0x40c 处的操作。
// 名称：png_write_sig
// 地址：0x25732
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_write_sig(int param_1)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = 0x474e5089;
  uStack_c = 0xa1a0a0d;
  *(undefined4 *)(param_1 + 0x40c) = 0x12;
  FUN_000235b4(param_1,(int)&local_10 + (uint)*(byte *)(param_1 + 0x2a5),
               8 - (uint)*(byte *)(param_1 + 0x2a5));
  if (*(byte *)(param_1 + 0x2a5) < 3) {
    *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x1000;
  }
  return;
}
