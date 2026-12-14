// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e5d498，根据条件分支处理，使用常量 0x02e5d496。
// 名称：FUN_ram_02e5d47c
// 地址：0x2e5d47c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5d47c(uint param_1)

{
  if (param_1 < 7) {
                    /* WARNING: Could not recover jumptable at 0x02e5d496. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&LAB_ram_02e5d498 + (byte)(&LAB_ram_02e5d498)[param_1]))();
    return;
  }
  return;
}
