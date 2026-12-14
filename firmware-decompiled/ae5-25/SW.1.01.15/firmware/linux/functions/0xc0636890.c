// 功能：判断设备链路事件是否紧急：结合设备 up 状态、iflink 与已排队的延迟工作决定是否立即处理。
// 名称：linkwatch_urgent_event
// 地址：0xc0636890
// 组件：Linux
// 反编译器：Ghidra 12.2

uint linkwatch_urgent_event(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar4 = *(uint *)(param_1 + 0x30) & 1;
  if ((((uVar4 != 0) && (iVar6 = *(int *)(param_1 + 0xc0), iVar3 = dev_get_iflink(), iVar6 == iVar3)
       ) && ((*(uint *)(param_1 + 0x144) & 0x2000) == 0)) &&
     (uVar5 = ~(*(uint *)(param_1 + 0x30) >> 2) & 1, uVar4 = 0, uVar5 != 0)) {
    if (*(int *)(param_1 + 0x22c) == 0) {
      uVar4 = 0;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x228);
      iVar3 = 0;
      do {
        piVar1 = (int *)(iVar6 + 4);
        iVar3 = iVar3 + 1;
        piVar2 = (int *)(iVar6 + 8);
        iVar6 = iVar6 + 0x78;
        if (*piVar2 != *piVar1) {
          return uVar5;
        }
      } while (*(int *)(param_1 + 0x22c) != iVar3);
      uVar4 = 0;
    }
  }
  return uVar4;
}
