// 功能：获取网络设备统计：若驱动实现 ndo_get_stats64 则调用填充到 storage；否则调用旧式 ndo_get_stats 并用 netdev_stats_to_stats64 转换；返回 stats 指针。
// 名称：dev_get_stats
// 地址：0xc0623e50
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_get_stats(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x130);
  if (*(int *)(iVar4 + 0x40) == 0) {
    if (*(code **)(iVar4 + 0x4c) == (code *)0x0) {
      netdev_stats_to_stats64(param_2,param_1 + 200);
    }
    else {
      uVar1 = (**(code **)(iVar4 + 0x4c))();
      netdev_stats_to_stats64(param_2,uVar1);
    }
  }
  else {
    __memzero(param_2,0xc0);
    (**(code **)(iVar4 + 0x40))(param_1,param_2);
  }
  uVar2 = *(uint *)(param_1 + 0x124);
  uVar3 = *(uint *)(param_2 + 0x30);
  *(uint *)(param_2 + 0x30) = uVar3 + uVar2;
  *(uint *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + (uint)CARRY4(uVar3,uVar2);
  uVar3 = *(uint *)(param_2 + 0x38);
  uVar2 = *(uint *)(param_1 + 0x128);
  *(uint *)(param_2 + 0x38) = uVar3 + uVar2;
  *(uint *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + (uint)CARRY4(uVar3,uVar2);
  uVar3 = *(uint *)(param_2 + 0xb8);
  uVar2 = *(uint *)(param_1 + 300);
  *(uint *)(param_2 + 0xb8) = uVar3 + uVar2;
  *(uint *)(param_2 + 0xbc) = *(int *)(param_2 + 0xbc) + (uint)CARRY4(uVar3,uVar2);
  return param_2;
}
