// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_timeout_set_data、dbus_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42029a70
// 地址：0x42029a70
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029a70(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  dbus_timeout_set_data(param_1,0);
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(param_1[3]);
  }
  dbus_free(param_1);
  return;
}
