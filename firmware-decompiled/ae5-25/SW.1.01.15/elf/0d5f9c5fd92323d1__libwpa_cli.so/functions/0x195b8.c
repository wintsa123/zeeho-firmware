// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：wpa_debug_close_file
// 地址：0x195b8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_debug_close_file(void)

{
  if (DAT_000342d8 != (FILE *)0x0) {
    fclose(DAT_000342d8);
    DAT_000342d8 = (FILE *)0x0;
    free(DAT_000342e4);
    DAT_000342e4 = (void *)0x0;
  }
  return;
}
