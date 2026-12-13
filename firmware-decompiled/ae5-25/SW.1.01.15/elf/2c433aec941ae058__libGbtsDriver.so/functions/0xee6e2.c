// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ee6e2
// 地址：0xee6e2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000ee6e2(int param_1,int *param_2)

{
  uint uVar1;

  *param_2 = 0;
  uVar1 = (uint)*(byte *)(param_1 + 5);
  if ((uVar1 < 5) || (*(char *)(param_1 + 4) != '+')) {
    uVar1 = thunk_EXT_FUN_10014062(param_1);
    return uVar1;
  }
  if ((*(int *)(param_1 + 6) != 0) && (*(int *)(param_1 + 6) * 8 + 4U == uVar1)) {
    if (DAT_00057488 != 0) {
      (*(code *)0x1c)();
      DAT_00057488 = 0;
    }
    DAT_00057488 = (*(code *)0x12d01)(uVar1);
    if (DAT_00057488 != 0) {
      thunk_EXT_FUN_100b83c8(DAT_00057488,param_1 + 6,uVar1);
      *param_2 = DAT_00057488;
      return uVar1;
    }
  }
  return 0;
}
