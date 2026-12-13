// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00116428
// 地址：0x116428
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00116428(void)

{
  uint uVar1;
  ushort uVar2;

  uVar1 = 7;
  do {
    uVar2 = 1;
    if ((FUN_00016ffc & 1) == 0) {
      uVar2 = 0x14;
    }
  } while ((*(ushort *)(uVar1 * 2 + 0x100bd296) < uVar2) && (uVar1 = uVar1 - 1 & 0xff, uVar1 != 0));
  return;
}
