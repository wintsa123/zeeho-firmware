// 功能：更新到期 CPU timer：重新采样 CPU 时钟、计算剩余并调整定时器到期点
// 名称：bump_cpu_timer
// 地址：0xc0446ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

void bump_cpu_timer(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  uVar3 = *(uint *)(param_1 + 0x50);
  uVar4 = *(uint *)(param_1 + 0x54);
  if (uVar3 != 0 || uVar4 != 0) {
    uVar6 = *(uint *)(param_1 + 0x48);
    uVar7 = *(uint *)(param_1 + 0x4c);
    bVar10 = uVar7 <= param_4;
    if (param_4 == uVar7) {
      bVar10 = uVar6 <= param_3;
    }
    if (bVar10) {
      uVar8 = (uVar3 + param_3) - uVar6;
      uVar9 = ((uVar4 + param_4 + CARRY4(uVar3,param_3)) - uVar7) - (uint)(uVar3 + param_3 < uVar6);
      uVar1 = (uVar9 - uVar4) - (uint)(uVar8 < uVar3);
      bVar10 = uVar1 <= uVar4;
      uVar2 = 0;
      if (uVar4 == uVar1) {
        bVar10 = uVar8 - uVar3 <= uVar3;
      }
      uVar1 = uVar3;
      if (!bVar10) {
        do {
          uVar3 = uVar1 * 2;
          uVar2 = uVar2 + 1;
          uVar4 = uVar4 * 2 + (uint)CARRY4(uVar1,uVar1);
          uVar5 = (uVar9 - uVar4) - (uint)(uVar8 < uVar3);
          bVar10 = uVar5 <= uVar4;
          if (uVar4 == uVar5) {
            bVar10 = uVar8 + uVar1 * -2 <= uVar3;
          }
          uVar1 = uVar3;
        } while (!bVar10);
        if ((int)uVar2 < 0) {
          return;
        }
      }
      do {
        bVar10 = uVar4 <= uVar9;
        if (uVar9 == uVar4) {
          bVar10 = uVar3 <= uVar8;
        }
        uVar1 = 1 << (uVar2 & 0xff);
        if (bVar10) {
          bVar10 = CARRY4(uVar6,uVar3);
          uVar6 = uVar6 + uVar3;
          uVar7 = uVar7 + uVar4 + bVar10;
          *(uint *)(param_1 + 0x48) = uVar6;
          *(uint *)(param_1 + 0x4c) = uVar7;
          uVar5 = *(uint *)(param_1 + 0x18);
          bVar10 = uVar8 < uVar3;
          uVar8 = uVar8 - uVar3;
          uVar9 = (uVar9 - uVar4) - (uint)bVar10;
          *(uint *)(param_1 + 0x18) = uVar5 + uVar1;
          *(uint *)(param_1 + 0x1c) =
               *(int *)(param_1 + 0x1c) +
               (1 << (uVar2 - 0x20 & 0xff) | 1U >> (0x20 - uVar2 & 0xff)) +
               (uint)CARRY4(uVar5,uVar1);
        }
        bVar10 = uVar2 != 0;
        uVar2 = uVar2 - 1;
        uVar3 = uVar3 >> 1 | uVar4 << 0x1f;
        uVar4 = uVar4 >> 1;
      } while (bVar10);
    }
  }
  return;
}
