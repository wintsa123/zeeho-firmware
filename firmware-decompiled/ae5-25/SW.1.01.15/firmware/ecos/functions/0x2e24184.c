// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e241b0，根据条件分支处理，使用常量 0x4000000、0x02e241ae、0x2e241a6。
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
