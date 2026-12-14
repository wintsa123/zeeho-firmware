// 功能：实现 BTHidMgr_unregDesc：清理、释放相关资源或注销对象；调用 is_log_enable、get_log_level、__android_log_print、cmd_write、__stack_chk_fail，使用字符串 "goc-ipc"，根据条件分支处理。
// 名称：BTHidMgr_unregDesc
// 地址：0x1c958
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTHidMgr_unregDesc(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTHidMgr_unregDesc");
  }
  cmd_write((BTAddr_ *)0x0,"HU","");
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
