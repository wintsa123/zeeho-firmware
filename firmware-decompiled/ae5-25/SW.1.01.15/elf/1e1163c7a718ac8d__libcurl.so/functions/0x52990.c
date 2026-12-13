// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：thunk_FUN_00051fd0
// 地址：0x52990
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void thunk_FUN_00051fd0(void)

{
  if (DAT_00076f7c != (FILE *)0x0) {
    fclose(DAT_00076f7c);
    DAT_00076f7c = (FILE *)0x0;
  }
  return;
}
