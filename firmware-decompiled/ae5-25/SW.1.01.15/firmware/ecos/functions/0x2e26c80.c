// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：FUN_ram_02e26c80
// 地址：0x2e26c80
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e26c80(uint param_1)

{
  int unaff_gp;

  if (param_1 < 4) {
                    /* WARNING: Could not recover jumptable at 0x02e26ca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&LAB_ram_02e26ca4 + *(ushort *)(&LAB_ram_02e26ca4 + param_1 * 2)))
              ((uint)*(ushort *)(&LAB_ram_02e26ca4 + param_1 * 2),*(undefined4 *)(unaff_gp + 0x7c0))
    ;
    return;
  }
  return;
}
