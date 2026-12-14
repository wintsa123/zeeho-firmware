// 功能：实现 gatt_command_callback_unregister：清理、释放相关资源或注销对象；调用 strtol、__stack_chk_fail，根据条件分支处理，返回处理结果。
// 名称：gatt_command_callback_unregister
// 地址：0x280d4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_unregister(char*) */

void gatt_command_callback_unregister(char *param_1)

{
  undefined4 local_3c;
  long local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_2c = 0;
  local_28 = 0;
  local_1c = __stack_chk_guard;
  local_24 = 0;
  local_20 = 0;
  local_3c = 0;
  local_38 = strtol(param_1,(char **)0x0,10);
  local_30 = &local_2c;
  local_34 = 0x10;
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(0,1,&local_3c);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
