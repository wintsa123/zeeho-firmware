// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e6880
// 地址：0xe6880
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e6880(int param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;

  uVar4 = 0;
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      if (*(char *)(param_1 + uVar4) == '\x05') {
        psVar3 = (short *)(param_1 + (uVar4 + 2 & 0xff));
        sVar1 = *psVar3;
        if (DAT_000572e6 != sVar1) {
          DAT_000572e8 = sVar1;
        }
        sVar1 = *psVar3;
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
        break;
      }
      uVar4 = (uint)*(byte *)(param_1 + uVar4 + 1) + uVar4 + 2 & 0xff;
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < param_2);
  }
  FUN_000efc8e(DAT_00057c6c,param_1,param_2);
  return;
}
