// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e8960
// 地址：0xe8960
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000e8960(int param_1,int param_2)

{
  undefined4 *puVar1;

  if (param_2 == 0) {
    puVar1 = &DAT_00057a38;
  }
  else {
    puVar1 = (undefined4 *)&LAB_0001ad30;
  }
  if ((&DAT_00057a25)[param_2] != '\0') {
    FUN_000e8928(0x11,9,param_2);
    return 9;
  }
  if (((&DAT_00057a25)[param_2 == 0] == '\x03') || ((&DAT_00057a25)[param_2 == 0] == '\x02')) {
    if ((uint)*(byte *)(param_1 + 10) != (uint)*(byte *)((int)puVar1 + 0x15)) {
      FUN_000e8928(0x12,0x12,param_2,
                   (uint)*(byte *)(param_1 + 10) << 1 | (uint)*(byte *)((int)puVar1 + 0x15));
      return 0x12;
    }
  }
  return 0;
}
