// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e5e5ec
// 地址：0x2e5e5ec
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5e5ec(int param_1)

{
  if (param_1 - 1U < 6) {
                    /* WARNING: Could not recover jumptable at 0x02e5e60c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_ram_02e5e610 + *(byte *)(param_1 + 0x2e5e60f)))();
    return;
  }
  return;
}
