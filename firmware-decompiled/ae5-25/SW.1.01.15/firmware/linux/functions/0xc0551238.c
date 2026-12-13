// 功能：功能未能确认；可见对 CARRY4、arm_copy_from_user 的调用。
// 名称：sp_clk_proc_write
// 地址：0xc0551238
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sp_clk_proc_write(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iStack_30;
  char cStack_2c;

  if (param_3 < 0x21) {
    uVar1 = *(uint *)(((uint)&iStack_30 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar1) {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      uVar1 = arm_copy_from_user(&iStack_30);
    }
    else {
      uVar1 = param_3;
    }
    if (uVar1 == 0) {
      if (((4 < param_3) && (iStack_30 == 0x75626564)) && (cStack_2c == 'g')) {
        _DAT_c084819c = (uint)(_DAT_c084819c == 0);
        printk("debug=%d\n");
      }
      return param_3;
    }
    __memzero((int)&iStack_30 + (param_3 - uVar1),uVar1);
  }
  printk("bad\n");
  return 0xffffffea;
}
