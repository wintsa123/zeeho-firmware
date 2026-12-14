// 功能：每两轮执行一次，维护计数并在回绕时调用 0x8018fa8，每次都运行两项产测处理。
// 名称：FUN_08048bdc
// 地址：0x8048bdc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08048bdc(void)

{
  if (_DAT_2000e7d6 < 0x65) {
    _DAT_2000e7d6 = _DAT_2000e7d6 + 1;
  }
  else {
    _DAT_2000e7d6 = 0;
    FUN_08018fa8();
  }
  FUN_08036a80();
  FUN_08036ce0();
  return;
}
