// 功能：取应用程序数据库上下文结构指针（全局 theAPP 的前 4 字节）。
// 名称：app_get_database
// 地址：0x406d4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 app_get_database(void)

{
  return theAPP._0_4_;
}
