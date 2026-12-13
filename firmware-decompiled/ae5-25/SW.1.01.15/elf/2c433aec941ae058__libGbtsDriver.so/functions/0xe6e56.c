// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e6e56
// 地址：0xe6e56
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e6e56(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;

  uVar3 = 0;
  do {
    if (((&DAT_00057a25)[uVar3] == '\x03') || ((&DAT_00057a25)[uVar3] == '\x01')) {
      if (uVar3 == 0) {
        puVar1 = (undefined4 *)0x1b530;
        puVar2 = (undefined4 *)&LAB_0001ad30;
      }
      else {
        puVar1 = &DAT_00057a70;
        puVar2 = &DAT_00057a38;
      }
      FUN_000e6df4(puVar1,puVar2,0,0,1);
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 2);
  return;
}
