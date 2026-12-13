// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e24184
// 地址：0x2e24184
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e24184(uint param_1)

{
  if ((param_1 ^ 0x4000000) - 10 < 5) {
                    /* WARNING: Could not recover jumptable at 0x02e241ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_ram_02e241b0 + *(byte *)((param_1 ^ 0x4000000) + 0x2e241a6)))();
    return;
  }
  return;
}
