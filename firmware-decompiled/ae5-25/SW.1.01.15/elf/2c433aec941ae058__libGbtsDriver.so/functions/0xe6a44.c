// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e6a44
// 地址：0xe6a44
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000e6a44(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = thunk_EXT_FUN_10047a5a();
  iVar2 = FUN_000ef6da();
  if (iVar2 != 0) {
    uVar3 = FUN_000ef6e0();
    if (DAT_00057a24 != '\0') {
      uVar3 = uVar3 >> 1;
    }
    if (uVar3 < uVar1) {
      uVar1 = uVar3;
    }
  }
  return uVar1;
}
