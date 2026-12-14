// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e24304，根据条件分支处理，使用常量 0x80000、0x02e24300、0x2e24300。
// 名称：FUN_ram_02e242d8
// 地址：0x2e242d8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e242d8(uint param_1)

{
  if ((param_1 ^ 0x80000) - 4 < 10) {
                    /* WARNING: Could not recover jumptable at 0x02e24300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_ram_02e24304 + *(byte *)((param_1 ^ 0x80000) + 0x2e24300)))();
    return;
  }
  return;
}
