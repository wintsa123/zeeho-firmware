// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e0c58c，根据条件分支处理，使用常量 0x02e0c588，返回处理结果。
// 名称：FUN_ram_02e0c564
// 地址：0x2e0c564
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0c564(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;

  if (param_3 < 7) {
                    /* WARNING: Could not recover jumptable at 0x02e0c588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&LAB_ram_02e0c58c + (byte)(&LAB_ram_02e0c58c)[param_3]))();
    return uVar1;
  }
  return 0;
}
