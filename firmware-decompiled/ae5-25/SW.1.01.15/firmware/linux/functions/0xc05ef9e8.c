// 功能：计算下一次喂狗延迟：取 timeout 与最小唤醒间隔的一半，若开启停止于重启或延迟限制则按 30 秒余量调整，返回 jiffies。
// 名称：watchdog_next_keepalive
// 地址：0xc05ef9e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int watchdog_next_keepalive(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = *(int *)(param_1 + 0x1c) * 1000;
  iVar4 = *(int *)(*(int *)(param_1 + 0x50) + 0x50);
  iVar1 = __msecs_to_jiffies(uVar5);
  uVar6 = *(uint *)(param_1 + 0x30);
  if (uVar5 != 0) {
    if (uVar6 == 0) {
      uVar6 = uVar5;
    }
    else if (uVar5 <= uVar6) {
      uVar6 = uVar5;
    }
  }
  iVar2 = __msecs_to_jiffies(uVar6 >> 1);
  iVar3 = iVar2;
  if (*(int *)(param_1 + 0x54) << 0x1f < 0) {
    iVar3 = __msecs_to_jiffies(uVar6);
    iVar3 = (iVar4 + 30000 + iVar1) - iVar3;
    if (iVar2 <= iVar3) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}
