// 功能：功能未能确认；检查条件 param_1 < 8。
// 名称：FUN_ram_02d4767c
// 地址：0x2d4767c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4767c(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 8) {
                    /* WARNING: Could not recover jumptable at 0x02d4769c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&DAT_ram_02d476a0 + *(ushort *)(&DAT_ram_02d476a0 + param_1 * 2)))();
    return uVar1;
  }
  return 0;
}
