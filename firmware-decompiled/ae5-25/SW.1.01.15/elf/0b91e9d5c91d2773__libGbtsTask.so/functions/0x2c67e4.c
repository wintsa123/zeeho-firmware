// 功能：实现 ap_send_ancs_disconnected：设置、写入或发送数据；调用 block，操作全局量 DAT_004865e8，根据条件分支处理。
// 名称：ap_send_ancs_disconnected
// 地址：0x2c67e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c6818) */

void ap_send_ancs_disconnected(void)

{
  if (DAT_004865e8 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002c680a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_004865e8)();
  return;
}
