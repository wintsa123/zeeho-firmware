// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e25994
// 地址：0x2e25994
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e25994(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 ^ 0x100000) - 3;
  if (uVar1 < 0x18) {
                    /* WARNING: Could not recover jumptable at 0x02e259be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_ram_02e259c0 + *(ushort *)(&DAT_ram_02e259c0 + uVar1 * 2)))();
    return;
  }
  return;
}
