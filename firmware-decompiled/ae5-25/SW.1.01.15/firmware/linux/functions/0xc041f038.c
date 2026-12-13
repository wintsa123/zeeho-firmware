// 功能：功能未能确认；可见将 1 写入 _DAT_c0837bc8 的操作。
// 名称：crash_smp_send_stop
// 地址：0xc041f038
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void crash_smp_send_stop(void)

{
  if (_DAT_c0837bc8 == 0) {
    _DAT_c0837bc8 = 1;
  }
  return;
}
