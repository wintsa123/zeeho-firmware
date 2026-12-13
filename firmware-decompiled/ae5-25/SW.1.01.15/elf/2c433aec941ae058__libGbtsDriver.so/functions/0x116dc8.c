// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00116dc8
// 地址：0x116dc8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00116dc8(short *param_1,int param_2)

{
  short sVar1;
  byte bVar2;
  undefined4 uVar3;

  uVar3 = 0;
  bVar2 = (*(code *)0x6e654c65)();
  sVar1 = *param_1;
  param_2 = param_2 * 4;
  if (((*(byte *)(param_2 + 0xf2406e) & bVar2) == 0) || (*(short *)(param_2 + 0xf2406c) != sVar1)) {
    if ((*(byte *)(param_1 + 2) & 0x7f) >> 5 == 0) {
      *(byte *)(param_2 + 0xf2406e) = *(byte *)(param_2 + 0xf2406e) | bVar2;
      *(short *)(param_2 + 0xf2406c) = sVar1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
