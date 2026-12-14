// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_version_string、g_get_prgname、g_print、g_free、exit，使用字符串 "%s version %d.%d.%d "，并访问全局量 DAT_00019664，根据条件分支处理。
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
