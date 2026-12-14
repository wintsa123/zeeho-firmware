// 功能：SysRq 日志级别处理：把 console_loglevel 临时设为 7 打印级别变更信息，再恢复为按键值减 '0' 的新级别。
// 名称：sysrq_handle_loglevel
// 地址：0xc0613902
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_handle_loglevel(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_c080a5e8 = 7;
  printk(&DAT_c0764858,param_1 + -0x30,param_3,7,param_4);
  DAT_c080a5e8 = param_1 + -0x30;
  return;
}
