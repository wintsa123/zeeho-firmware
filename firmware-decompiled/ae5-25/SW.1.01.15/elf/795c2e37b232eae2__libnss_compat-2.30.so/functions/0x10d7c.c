// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：FUN_00010d7c
// 地址：0x10d7c
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010d7c(int param_1)

{
  if (*(FILE **)(param_1 + 8) != (FILE *)0x0) {
    fclose(*(FILE **)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(undefined1 **)(param_1 + 0xc) == (undefined1 *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  **(undefined1 **)(param_1 + 0xc) = 0x7c;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 1) = 0;
  return 1;
}
