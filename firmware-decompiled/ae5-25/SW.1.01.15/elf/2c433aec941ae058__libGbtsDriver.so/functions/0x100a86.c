// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00100a86
// 地址：0x100a86
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_00100a86(uint param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  uint uVar2;

  param_2 = param_2 * 4;
  if (param_4 == 1) {
    param_1 = param_1 ^ 0x8000000;
  }
  iVar1 = thunk_EXT_FUN_100b854e(param_1,param_2);
  uVar2 = param_3 * 4 + param_2 * iVar1;
  iVar1 = uVar2 - param_1;
  *param_5 = iVar1;
  while (iVar1 <= param_6) {
    uVar2 = uVar2 + param_2 & 0xfffffff;
    iVar1 = uVar2 - param_1;
    *param_5 = iVar1;
  }
  if (param_4 == 1) {
    uVar2 = uVar2 ^ 0x8000000;
  }
  return uVar2;
}
