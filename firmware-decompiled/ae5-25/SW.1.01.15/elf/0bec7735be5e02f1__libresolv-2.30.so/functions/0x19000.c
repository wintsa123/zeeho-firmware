// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：FUN_00019000
// 地址：0x19000
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00019000(void)

{
  int iVar1;

  iVar1 = DAT_0002c65c;
  if ((DAT_0002c658 == (FILE *)0x0) || (DAT_0002c65c != 0)) {
    return;
  }
  fclose(DAT_0002c658);
  DAT_0002c658 = (FILE *)iVar1;
  return;
}
