// 功能：实现 dm_sync_deinit：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail、dm_sync_init，操作全局量 DAT_0047f340，根据条件分支处理，包含循环遍历。
// 名称：dm_sync_deinit
// 地址：0x25b15c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_deinit(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  while (DAT_0047f340 != (int *)0x0) {
    iVar2 = *DAT_0047f340;
    CsrPmemFree();
    DAT_0047f340 = (int *)iVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_sync_init();
  return;
}
