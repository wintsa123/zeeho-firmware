// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001081f0
// 地址：0x1081f0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001081f0(int param_1,int *param_2,undefined1 *param_3)

{
  byte bVar1;

  param_3[2] = 0;
  param_3[1] = 0;
  *param_3 = 0xff;
  bVar1 = *(byte *)(*param_2 + 2) & 1;
  if ((_DAT_000035ae & 1) != 0) {
    param_3[2] = 0x24;
    (*(code *)0x62417273)(param_1,bVar1,0xc);
    return;
  }
  if ((*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') || (*(char *)(*param_2 + 4) != '\0')) {
    thunk_EXT_FUN_1006da8e(param_1,param_2);
    return;
  }
  param_3[2] = 0x1e;
  (*(code *)0x62417273)(param_1,bVar1,0xc);
  return;
}
