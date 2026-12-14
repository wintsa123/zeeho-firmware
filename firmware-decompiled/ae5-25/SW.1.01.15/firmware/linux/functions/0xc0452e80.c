// 功能：在已加载模块的 core/init 地址区间中查找包含给定地址的模块并返回，区间外或模块状态异常时返回 NULL。
// 名称：__module_address
// 地址：0xc0452e80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __module_address(uint param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;

  if (((param_1 < DAT_c0816da4) || (_DAT_c0840e48 < param_1)) ||
     (puVar3 = DAT_c0816d90, (undefined4 **)DAT_c0816d90 == &DAT_c0816d90)) {
    return (int *)0x0;
  }
  do {
    piVar1 = puVar3 + -1;
    uVar4 = puVar3[0x39];
    if ((uVar4 <= param_1) && (param_1 < puVar3[0x3a] + uVar4)) {
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
LAB_c0452ec0:
      if (*piVar1 == 3) {
        piVar1 = (int *)0x0;
      }
      return piVar1;
    }
    uVar2 = puVar3[0x34];
    if ((uVar2 <= param_1) && (param_1 < uVar2 + puVar3[0x35])) {
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      if (uVar4 <= param_1) {
        if (param_1 < uVar4 + puVar3[0x3a]) goto LAB_c0452ec0;
        if (param_1 < uVar2) {
                    /* WARNING: Subroutine does not return */
          symbol_put_addr_part_0();
        }
      }
      if (uVar2 + puVar3[0x35] <= param_1) {
                    /* WARNING: Subroutine does not return */
        symbol_put_addr_part_0();
      }
      goto LAB_c0452ec0;
    }
    puVar3 = (undefined4 *)*puVar3;
    if ((undefined4 **)puVar3 == &DAT_c0816d90) {
      return (int *)0x0;
    }
  } while( true );
}
