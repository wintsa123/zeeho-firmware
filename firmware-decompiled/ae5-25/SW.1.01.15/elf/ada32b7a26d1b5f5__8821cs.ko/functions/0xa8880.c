// 功能：功能未能确认；可见对 rtw_acs_reset、ATOMIC_READ 的调用。
// 名称：rtw_acs_start
// 地址：0xa8880
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_acs_start(int param_1)

{
  int iVar1;

  rtw_acs_reset();
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x4558) + 0x60);
  if (iVar1 != 1) {
    ATOMIC_SET(*(int *)(param_1 + 0x4558) + 0x60,1);
  }
  return;
}
