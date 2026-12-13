// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e0eca
// 地址：0x3e0eca
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003e0eca(uint param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;

  puVar2 = (uint *)(param_1 * 4 + 0x40684700);
  *puVar2 = *puVar2 & 0xffffffe6 | 0x40000000;
  iVar3 = 1 << (param_1 & 0x1f);
  if (param_2 == 0) {
    if (param_1 < 0x20) {
      iVar1 = 0x10;
    }
    else {
      iVar1 = 0x14;
    }
  }
  else if (param_1 < 0x20) {
    iVar1 = 8;
  }
  else {
    iVar1 = 0xc;
  }
  *(int *)(iVar1 + 0x40000000) = iVar3;
  if (param_1 < 0x20) {
    iVar1 = 0x20;
  }
  else {
    iVar1 = 0x24;
  }
  *(int *)(iVar1 + 0x40000000) = iVar3;
  return;
}
