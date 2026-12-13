// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e7d5c
// 地址：0xe7d5c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_000e7d5c(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_000ef6da();
  if (param_1 != 0) {
    uVar2 = FUN_000ef6e0();
    if (DAT_00057a24 != '\0') {
      uVar2 = uVar2 >> 1;
    }
    iVar1 = uVar2 + iVar1;
  }
  return iVar1;
}
