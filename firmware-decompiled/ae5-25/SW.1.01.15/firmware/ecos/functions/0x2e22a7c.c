// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e22a7c
// 地址：0x2e22a7c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e22a7c(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 ^ 0x40000) - 2;
  if (uVar1 < 0x19) {
                    /* WARNING: Could not recover jumptable at 0x02e22aa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_ram_02e22aa8 + *(ushort *)(&DAT_ram_02e22aa8 + uVar1 * 2)))();
    return;
  }
  return;
}
