// 功能：功能未能确认；可见对 str_to_BTAddr_t 的调用。
// 名称：gatt_command_callback_disconnected_ancs
// 地址：0x288a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_command_callback_disconnected_ancs(char*) */

void gatt_command_callback_disconnected_ancs(char *param_1)

{
  BTAddr_ aBStack_24 [8];
  int local_1c;

  local_1c = __stack_chk_guard;
  str_to_BTAddr_t(param_1,aBStack_24);
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_24,0xc,0);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
