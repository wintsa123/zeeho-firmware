// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000842d0
// 地址：0x842d0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000842d0(void)

{
  uint uVar1;
  undefined4 extraout_r1;
  uint extraout_r2;
  undefined4 extraout_r3;
  uint uVar2;
  undefined4 *puVar3;

  FUN_00019c9a(4,8);
  uVar1 = _DAT_0000f8da;
  puVar3 = (undefined4 *)(_DAT_0000f8da - 0x46);
  if (0x45 < _DAT_0000f8da && puVar3 != (undefined4 *)0x0) {
    uVar2 = (uint)_DAT_00000070;
    *(undefined4 **)(uVar2 + 0x2c) = puVar3;
    *puVar3 = extraout_r1;
    *(undefined4 *)(uVar1 - 0x42) = extraout_r3;
    *(undefined4 *)(uVar1 - 0x3e) = 0;
    *(undefined4 *)(uVar1 - 0x3a) = 0xd9;
    *(uint *)(uVar1 - 0x36) = uVar2;
    *(undefined4 **)(uVar1 - 0x32) = puVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((extraout_r2 & 0x20000000) == 0 || (extraout_r2 & 0x1fffffff) == 0) {
    func_0xff1c735c(uRam0000010b,0,0xf80,(int)puVar3 * 0x40000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
