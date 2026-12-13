// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e25420
// 地址：0x2e25420
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e25420(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = (param_1 ^ 0x1000000) - 2;
  if (uVar1 < 0x41) {
                    /* WARNING: Could not recover jumptable at 0x02e2544e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_ram_02e25450 + *(ushort *)(&DAT_ram_02e25450 + uVar1 * 2)))
              ((uint)*(ushort *)(&DAT_ram_02e25450 + uVar1 * 2),param_2,param_4);
    return;
  }
  return;
}
