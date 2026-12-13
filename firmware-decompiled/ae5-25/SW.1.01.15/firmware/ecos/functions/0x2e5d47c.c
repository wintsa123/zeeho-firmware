// 功能：功能未能确认；检查条件 param_1 < 7。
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
