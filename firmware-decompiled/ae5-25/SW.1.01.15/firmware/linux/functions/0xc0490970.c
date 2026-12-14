// 功能：以 root/mount 打开文件的内核入口：先校验 open flags（O_TMPFILE 与 O_DIRECTORY 组合）合法性，再调用 do_file_open_root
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
