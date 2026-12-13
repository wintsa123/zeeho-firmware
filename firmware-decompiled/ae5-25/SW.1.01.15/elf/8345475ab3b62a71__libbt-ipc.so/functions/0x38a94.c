// 功能：将调用转交给 app_get_database，不传入参数。
// 名称：get_bt_nvm_database
// 地址：0x38a94
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void get_bt_nvm_database(void)

{
  app_get_database();
  return;
}
