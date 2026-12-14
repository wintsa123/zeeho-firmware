// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014080、FUN_0001464c、FUN_00013808，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000149f4
// 地址：0x149f4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_000149f4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (((param_3 == 0) ||
      (uVar2 = FUN_00014080((uint)*(ushort *)(param_2 + 4) * 1000,param_3,20000,1000,param_4),
      uVar2 == 0)) || (0xfffff000 < uVar2)) {
    if (*(int *)(param_1 + 0x28) << 0x18 < 0) {
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
      return;
    }
    uVar2 = *(uint *)(param_2 + 0x1c) | 1;
    *(uint *)(param_2 + 0x1c) = uVar2;
    *(uint *)(param_2 + 8) = uVar2;
    return;
  }
  uVar3 = FUN_0001464c(param_3,uVar2,param_2);
  *(undefined4 *)(param_2 + 0x28) = 0;
  uVar1 = jiffies;
  *(undefined1 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x2c) = uVar1;
  if (*(int *)(param_1 + 0x28) << 0x18 < 0) {
    uVar5 = *(uint *)(param_2 + 0x1c);
    uVar4 = FUN_00013808(*(undefined4 *)(uVar2 + 0x14));
    uVar4 = uVar4 | uVar3 | uVar5;
  }
  else {
    uVar4 = FUN_00013808(*(undefined4 *)(uVar2 + 0x14));
    uVar4 = uVar4 | uVar3 | *(uint *)(param_2 + 8);
  }
  *(uint *)(param_2 + 8) = uVar4;
  *(uint *)(param_2 + 0xc) = *(uint *)(uVar2 + 0xc) / 100;
  uVar3 = *(uint *)(uVar2 + 0x10) / 100;
  *(uint *)(param_2 + 0x10) = uVar3;
  *(uint *)(param_2 + 0x14) = uVar3;
  if ((int)(uVar4 << 0x1c) < 0) {
    if (*(int *)(uVar2 + 0x18) == 0) {
      *(undefined4 *)(param_2 + 0x30) = 60000;
    }
    else {
      *(int *)(param_2 + 0x30) = *(int *)(uVar2 + 0x18);
    }
  }
  return;
}
