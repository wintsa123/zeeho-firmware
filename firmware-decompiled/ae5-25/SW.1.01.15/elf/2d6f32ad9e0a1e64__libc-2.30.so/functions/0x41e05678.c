// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：endttyent
// 地址：0x41e05678
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool endttyent(void)

{
  int iVar1;

  if (DAT_41e63364 == (FILE *)0x0) {
    return true;
  }
  iVar1 = fclose(DAT_41e63364);
  DAT_41e63364 = (FILE *)0x0;
  return iVar1 != -1;
}
