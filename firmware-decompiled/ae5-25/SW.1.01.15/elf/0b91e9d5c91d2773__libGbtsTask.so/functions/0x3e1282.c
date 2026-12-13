// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e1282
// 地址：0x3e1282
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e1282(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (_DAT_6b480004 == (undefined1 *)0x0) {
    DAT_6b480000 = 0;
    _DAT_6b480004 = &LAB_c7ed0002;
    _DAT_6b48000c = 0xc91b0001;
    DAT_6b480008 = 1;
    _DAT_6b480014 = 0xc8bb0001;
    DAT_6b480010 = 2;
    _DAT_6b48001c = 0xc8430001;
    DAT_6b480018 = 3;
  }
  do {
    if ((byte)(&DAT_6b480000)[uVar1 * 8] == param_1) {
                    /* WARNING: Could not emulate address calculation at 0x003e12b6 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&DAT_6b480004 + uVar1 * 8))();
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return;
}
