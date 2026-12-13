// 功能：功能未能确认；可见对 read_passkey、ap_get_default_pin_code 的调用。
// 名称：gap_get_passkey
// 地址：0x133e24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_get_passkey(void)

{
  int iVar1;
  int iVar2;
  char *__src;

  iVar1 = __stack_chk_guard;
  iVar2 = read_passkey(defGlobalPin,0x10);
  if (iVar2 == 0) {
    __src = (char *)ap_get_default_pin_code();
    strcpy(defGlobalPin,__src);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(defGlobalPin);
  }
  return;
}
