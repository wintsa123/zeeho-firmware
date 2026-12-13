// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00117b76
// 地址：0x117b76
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00117b76(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = (uint)_DAT_00058540;
  if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0') {
    uVar1 = thunk_EXT_FUN_100b854e(uVar1,3);
  }
  uVar2 = thunk_EXT_FUN_100b96e0(uVar1 + 0x2f05);
  uVar2 = thunk_EXT_FUN_100b9768(uVar2,0xfffffffe);
  uVar3 = thunk_EXT_FUN_100bb2f0(param_2,0x40400000);
  uVar3 = thunk_EXT_FUN_100b9768(uVar3,0xfffffffe);
  thunk_EXT_FUN_100bb210(uVar3,uVar2);
  return;
}
