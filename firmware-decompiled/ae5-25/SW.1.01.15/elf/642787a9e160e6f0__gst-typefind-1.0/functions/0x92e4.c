// 功能：功能未能确认；可见对 gst_version_string、g_get_prgname 的调用。
// 名称：FUN_000092e4
// 地址：0x92e4
// 组件：gst-typefind-1.0
// 反编译器：Ghidra 12.2

void FUN_000092e4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (DAT_00012220 != 0) {
    uVar1 = gst_version_string();
    uVar2 = g_get_prgname();
    g_print("%s version %d.%d.%d\n",uVar2,1,8,3);
    g_print(&DAT_00009b68,uVar1);
    g_print(&DAT_00009b68,"Unknown package origin");
    g_free(uVar1);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return;
}
