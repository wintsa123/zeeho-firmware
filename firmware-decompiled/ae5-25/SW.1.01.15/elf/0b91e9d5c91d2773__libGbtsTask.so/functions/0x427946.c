// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00427946
// 地址：0x427946
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00427946(void)

{
  uint uVar1;
  ushort uVar2;

  uVar1 = 7;
  do {
    uVar2 = (ushort)DAT_d2960211;
    if ((DAT_d2960010 & 1) == 0) {
      uVar2 = 0x14;
    }
  } while ((*(ushort *)(uVar1 * 2 + -0x2d69ffff) < uVar2) && (uVar1 = uVar1 - 1 & 0xff, uVar1 != 0))
  ;
  return;
}
