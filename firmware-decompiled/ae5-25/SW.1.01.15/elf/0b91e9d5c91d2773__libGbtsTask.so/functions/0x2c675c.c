// 功能：功能未能确认；检查函数指针 DAT_004865e0 是否为空。
// 名称：ap_send_ancs_uninit
// 地址：0x2c675c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c6790) */

void ap_send_ancs_uninit(void)

{
  if (DAT_004865e0 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002c6782. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_004865e0)();
  return;
}
