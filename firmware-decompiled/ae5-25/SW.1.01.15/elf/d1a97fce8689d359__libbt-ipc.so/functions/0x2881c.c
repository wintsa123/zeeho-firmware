// 功能：实现 gatt_command_callback_connected_ancs：处理相关业务逻辑；调用 str_to_BTAddr_t、strlen、memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gatt_command_callback_connected_ancs
// 地址：0x2881c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_connected_ancs(char*) */

void gatt_command_callback_connected_ancs(char *param_1)

{
  size_t __n;
  BTAddr_ aBStack_7c [8];
  undefined1 auStack_74 [64];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_24;

  uStack_30 = *(undefined4 *)(param_1 + 4);
  local_34 = *(undefined4 *)param_1;
  uStack_2c = *(undefined4 *)(param_1 + 8);
  local_24 = __stack_chk_guard;
  str_to_BTAddr_t((char *)&local_34,aBStack_7c);
  __n = strlen(param_1 + 0xc);
  memcpy(auStack_74,param_1 + 0xc,__n);
  auStack_74[__n] = 0;
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_7c,0xb,auStack_74);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
