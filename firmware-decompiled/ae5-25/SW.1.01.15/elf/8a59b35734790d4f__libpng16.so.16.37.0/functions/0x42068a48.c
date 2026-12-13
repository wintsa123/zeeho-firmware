// 功能：功能未能确认；可见对 png_save_uint_32 的调用。
// 名称：png_write_chunk_end
// 地址：0x42068a48
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_chunk_end(int param_1)

{
  undefined1 auStack_14 [8];

  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x3f8) = 0x82;
  png_save_uint_32(auStack_14,*(undefined4 *)(param_1 + 0x280));
  FUN_420664d0(param_1,auStack_14,4);
  return;
}
