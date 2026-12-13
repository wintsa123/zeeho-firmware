// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d2f84
// 地址：0xd2f84
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d2f84(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uRam00026bac = (*(code *)4)();
                    /* WARNING: Read-only address (ram,0x00026bac) is written */
  uVar1 = param_1 + 10 & 0xff;
  if (DAT_00002da8 < uVar1) {
    uVar1 = (uint)DAT_00002da8;
  }
  for (; param_1 < uVar1; param_1 = param_1 + 1 & 0xff) {
    thunk_EXT_FUN_1003826a(_DAT_00002da4 + param_1 * 0x30,param_1 * 6 + -0xdb71f9c);
  }
  if (param_1 < DAT_00002da8) {
    (*(code *)0x30373032)(0xa5,0,param_1,0x30373032,param_4);
  }
  else {
    uVar1 = 0;
    if (DAT_000024dc != 0) {
      do {
        if (*(int *)(_DAT_00000704 + uVar1 * 0x48) != 0) {
          FUN_000d2d5a(uVar1);
        }
        uVar1 = uVar1 + 1 & 0xff;
      } while (uVar1 < DAT_000024dc);
      return;
    }
  }
  return;
}
