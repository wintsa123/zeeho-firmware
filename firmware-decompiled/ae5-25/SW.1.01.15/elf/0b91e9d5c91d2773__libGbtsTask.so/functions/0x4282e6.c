// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004282e6
// 地址：0x4282e6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004282e6(short *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  undefined4 uVar4;

  uVar4 = 0;
  bVar3 = (*_DAT_3b000005)();
  sVar2 = *param_1;
  param_2 = param_2 * 4;
  bVar1 = *(byte *)(param_2 + _DAT_1804001d + 2);
  if (((bVar1 & bVar3) == 0) || (*(short *)(_DAT_1804001d + param_2) != sVar2)) {
    if ((*(byte *)(param_1 + 2) & 0x7f) >> 5 == 0) {
      *(byte *)(param_2 + _DAT_1804001d + 2) = bVar1 | bVar3;
      *(short *)(_DAT_794c0019 + param_2) = sVar2;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}
