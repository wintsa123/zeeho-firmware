// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f46a6
// 地址：0xf46a6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f46a6(uint param_1)

{
  uint uVar1;

  if (1 < param_1) {
    param_1 = 2;
  }
  uVar1 = 0;
  do {
    *(undefined4 *)(&DAT_00057498)[uVar1 * 4] =
         *(undefined4 *)(&DAT_0005749c + uVar1 * 0x10 + param_1 * 4);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return;
}
