// 功能：在 RCU 读锁保护下按扇区号查找所属分区：遍历磁盘分区表区间，返回命中的 partition 指针（含 part0）。
// 名称：disk_map_sector_rcu
// 地址：0xc05241fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * disk_map_sector_rcu(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  iVar6 = *(int *)(param_1 + 0x38);
  puVar1 = *(uint **)(iVar6 + 0xc);
  if (puVar1 != (uint *)0x0) {
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    bVar7 = uVar3 <= param_4;
    if (param_4 == uVar3) {
      bVar7 = uVar2 <= param_3;
    }
    if (bVar7) {
      uVar3 = uVar3 + puVar1[3] + (uint)CARRY4(uVar2,puVar1[2]);
      bVar7 = uVar3 <= param_4;
      if (param_4 == uVar3) {
        bVar7 = uVar2 + puVar1[2] <= param_3;
      }
      if (!bVar7) {
        return puVar1;
      }
    }
  }
  if (1 < *(int *)(iVar6 + 8)) {
    piVar4 = (int *)(iVar6 + 0x14);
    iVar5 = 1;
    do {
      puVar1 = (uint *)*piVar4;
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
      if (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        uVar3 = puVar1[1];
        bVar7 = uVar3 <= param_4;
        if (param_4 == uVar3) {
          bVar7 = uVar2 <= param_3;
        }
        if (bVar7) {
          uVar3 = uVar3 + puVar1[3] + (uint)CARRY4(uVar2,puVar1[2]);
          bVar7 = uVar3 <= param_4;
          if (param_4 == uVar3) {
            bVar7 = uVar2 + puVar1[2] <= param_3;
          }
          if (!bVar7) {
            *(uint **)(iVar6 + 0xc) = puVar1;
            return puVar1;
          }
        }
      }
    } while (iVar5 != *(int *)(iVar6 + 8));
  }
  return (uint *)(param_1 + 0x40);
}
