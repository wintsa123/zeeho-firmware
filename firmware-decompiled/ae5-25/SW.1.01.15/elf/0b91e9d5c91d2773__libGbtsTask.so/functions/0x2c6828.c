// 功能：实现 ap_send_ancs_data：设置、写入或发送数据；调用 block，操作全局量 DAT_004865ec，根据条件分支处理。
// 名称：ap_send_ancs_data
// 地址：0x2c6828
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c685c) */

void ap_send_ancs_data(void)

{
  if (DAT_004865ec == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002c684e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_004865ec)();
  return;
}
