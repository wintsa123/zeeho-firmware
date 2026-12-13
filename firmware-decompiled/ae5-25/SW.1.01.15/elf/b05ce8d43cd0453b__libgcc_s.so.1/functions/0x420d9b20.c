// 功能：功能未能确认；可见调用方 __emutls_get_address。
// 名称：FUN_420d9b20
// 地址：0x420d9b20
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d9b20(void)

{
  int iVar1;

  iVar1 = FUN_420d9a78();
  if (iVar1 == 0) {
    return;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_420eb110);
  return;
}
