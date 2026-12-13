// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e67fa
// 地址：0xe67fa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e67fa(short *param_1)

{
  short sVar1;
  uint uVar2;

  sVar1 = *param_1;
  uVar2 = 0;
  do {
    if (*(int *)(uVar2 * 0x28 + 0x260) != 0) {
      if (sVar1 == 0x2000) {
        (*(code *)0)((char)(&DAT_00057a18)[uVar2],2);
        FUN_000d0010((char)(&DAT_00057a18)[uVar2],8);
        DAT_000572e5 = 1;
      }
      else if (sVar1 == 0x1000) {
        (*(code *)0)((char)(&DAT_00057a18)[uVar2],8);
        FUN_000d0010((char)(&DAT_00057a18)[uVar2],2);
        DAT_000572e5 = 2;
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x14);
  return;
}
