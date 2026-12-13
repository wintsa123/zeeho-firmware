// 功能：功能未能确认；可见对 gst_version_string、g_get_prgname 的调用。
// 名称：FUN_0000b058
// 地址：0xb058
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b058(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (DAT_00019664 != 0) {
    uVar1 = gst_version_string();
    uVar2 = g_get_prgname();
    g_print("%s version %d.%d.%d\n",uVar2,1,8,3);
    g_print(&DAT_0000fab8,uVar1);
    g_print(&DAT_0000fab8,"Unknown package origin");
    g_free(uVar1);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return;
}
