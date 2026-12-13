// 功能：功能未能确认；检查函数指针 _DAT_c0836110 是否为空。
// 名称：machine_power_off
// 地址：0xc040f04c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void machine_power_off(void)

{
  disableIRQinterrupts();
  if (_DAT_c0836110 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc040f05c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_c0836110)();
  return;
}
