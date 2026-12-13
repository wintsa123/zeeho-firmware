// 功能：功能未能确认；检查函数指针 DAT_00485d3c 是否为空。
// 名称：profile_set_wifi_path
// 地址：0x2b8dc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b8df6) */

void profile_set_wifi_path(void)

{
  if (DAT_00485d3c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002b8de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00485d3c)();
  return;
}
