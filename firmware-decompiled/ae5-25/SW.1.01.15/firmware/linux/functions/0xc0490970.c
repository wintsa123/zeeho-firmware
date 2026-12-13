// 功能：功能未能确认；可见对 do_file_open_root 的调用。
// 名称：file_open_root
// 地址：0xc0490970
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 file_open_root(void)

{
  undefined4 uVar1;
  uint in_r3;

  if (((in_r3 & 0x400000) == 0) ||
     (((in_r3 & 0x404040) == 0x404000 && ((int)((uint)(byte)(&DAT_c07556d4)[in_r3 & 3] << 0x1e) < 0)
      ))) {
    uVar1 = do_file_open_root();
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
