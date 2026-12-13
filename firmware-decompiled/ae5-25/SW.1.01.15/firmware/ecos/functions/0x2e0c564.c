// 功能：功能未能确认；检查条件 param_3 < 7。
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
