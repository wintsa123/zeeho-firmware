// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：FUN_000209b4
// 地址：0x209b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000209b4(void)

{
  if (DAT_00172450 != (FILE *)0x0) {
    fclose(DAT_00172450);
    DAT_00172450 = (FILE *)0x0;
    free(DAT_0017245c);
    DAT_0017245c = (void *)0x0;
  }
  return;
}
