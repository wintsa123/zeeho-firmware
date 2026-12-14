// 功能：实现 rtw_drv_proc_deinit：清理、释放相关资源或注销对象；调用 remove_proc_entry，使用字符串 "rtl8733bs"，并访问全局量 DAT_001c9d70，根据条件分支处理。
// 名称：rtw_drv_proc_deinit
// 地址：0x893f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rtw_drv_proc_deinit(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (DAT_001c9d70 == 0) {
    return;
  }
  puVar1 = (undefined4 *)drv_proc_hdls;
  do {
    puVar2 = puVar1 + 5;
    remove_proc_entry(*puVar1,DAT_001c9d70);
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)odm_proc_hdls);
  remove_proc_entry("rtl8733bs",___vfs_read);
  DAT_001c9d70 = 0;
  return;
}
