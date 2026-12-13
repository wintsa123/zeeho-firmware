// 功能：功能未能确认；检查函数指针 DAT_00485d44 是否为空。
// 名称：profile_set_driver_log_level
// 地址：0x2b8e08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b8e3e) */

void profile_set_driver_log_level(void)

{
  if (DAT_00485d44 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002b8e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00485d44)();
  return;
}
