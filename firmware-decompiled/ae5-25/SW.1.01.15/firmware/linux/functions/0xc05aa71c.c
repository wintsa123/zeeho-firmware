// 功能：分区擦除：调整分区偏移/长度后调用主设备 mtd_erase，处理擦除完成与错误。
// 名称：part_erase
// 地址：0xc05aa71c
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_erase(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(param_2 + 8);
  uVar1 = *(uint *)(param_1 + 0x240);
  iVar3 = *(int *)(param_1 + 0x244);
  *(uint *)(param_2 + 8) = uVar2 + uVar1;
  *(uint *)(param_2 + 0xc) = iVar3 + *(int *)(param_2 + 0xc) + (uint)CARRY4(uVar2,uVar1);
  iVar3 = (**(code **)(*(int *)(param_1 + 0x238) + 0x58))();
  if (iVar3 != 0) {
    uVar1 = *(uint *)(param_2 + 0x18);
    if (*(int *)(param_2 + 0x1c) != -1 || uVar1 != 0xffffffff) {
      uVar2 = *(uint *)(param_1 + 0x240);
      iVar3 = *(int *)(param_1 + 0x244);
      *(uint *)(param_2 + 0x18) = uVar1 - uVar2;
      *(uint *)(param_2 + 0x1c) = (*(int *)(param_2 + 0x1c) - iVar3) - (uint)(uVar1 < uVar2);
    }
    uVar1 = *(uint *)(param_1 + 0x240);
    iVar3 = *(int *)(param_1 + 0x244);
    uVar2 = *(uint *)(param_2 + 8);
    *(uint *)(param_2 + 8) = uVar2 - uVar1;
    *(uint *)(param_2 + 0xc) = (*(int *)(param_2 + 0xc) - iVar3) - (uint)(uVar2 < uVar1);
  }
  return;
}
