// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00042d30
// 地址：0x42d30
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00042d30(int param_1)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0xc) = 4;
  uVar1 = **(undefined4 **)(param_1 + 4);
  memset((void *)(param_1 + 0x10),0,0xb4);
  memset((void *)(param_1 + 0x20),0,0x74);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  FT_GlyphLoader_New(uVar1,param_1 + 0x18);
  return;
}
