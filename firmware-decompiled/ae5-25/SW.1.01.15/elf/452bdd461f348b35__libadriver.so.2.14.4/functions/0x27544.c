// 功能：功能未能确认；可见对 puts 的调用。
// 名称：IPC_FS_EndHandler
// 地址：0x27544
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* IPC_FS_EndHandler(void*) */

undefined4 IPC_FS_EndHandler(void *param_1)

{
  puts("Impossible Error");
  return 0;
}
