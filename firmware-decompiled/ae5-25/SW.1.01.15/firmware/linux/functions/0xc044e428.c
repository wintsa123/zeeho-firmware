// 功能：关闭中断后读取全局当前 tick 设备的名称，用 snprintf 写入 sysfs 缓冲区，随后恢复中断。
// 名称：sysfs_show_current_tick_dev
// 地址：0xc044e428
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_show_current_tick_dev(undefined4 param_1,undefined4 param_2,char *param_3)

{
  disableIRQinterrupts();
  if (DAT_c0816c20 == 0) {
    enableIRQinterrupts();
    return;
  }
  snprintf(param_3,0x1000,"%s\n",*(char **)(DAT_c0816c20 + 100));
  enableIRQinterrupts();
  return;
}
