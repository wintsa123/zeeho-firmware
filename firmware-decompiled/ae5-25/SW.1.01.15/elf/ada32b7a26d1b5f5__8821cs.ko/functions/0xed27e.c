// 功能：功能未能确认；可见对 ODM_delay_us 的调用。
// 名称：halrf_delay_10us
// 地址：0xed27e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_delay_10us(uint param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = 0;
  do {
    ODM_delay_us(10);
    uVar1 = uVar1 + 1 & 0xffff;
  } while (param_1 != uVar1);
  return;
}
