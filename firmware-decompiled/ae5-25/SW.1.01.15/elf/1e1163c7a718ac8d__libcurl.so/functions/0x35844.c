// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：FUN_00035844
// 地址：0x35844
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00035844(int param_1)

{
  if (*(FILE **)(param_1 + 0x24) != (FILE *)0x0) {
    fclose(*(FILE **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
