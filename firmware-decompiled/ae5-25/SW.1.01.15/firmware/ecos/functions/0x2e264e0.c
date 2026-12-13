// 功能：功能未能确认；检查条件 param_2 < 7。
// 名称：FUN_ram_02e264e0
// 地址：0x2e264e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e264e0(undefined4 param_1,uint param_2)

{
  if (param_2 < 7) {
                    /* WARNING: Could not recover jumptable at 0x02e26504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_ram_02e26508 + *(ushort *)(&DAT_ram_02e26508 + param_2 * 2)))();
    return;
  }
  return;
}
