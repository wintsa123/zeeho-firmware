// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d114ec、FUN_ram_02e6869e、FUN_ram_02d10d20，使用字符串 "Interval = %lld, Interval2 = %lld, FileTime =…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0bca8
// 地址：0x2e0bca8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e0bce6) */

void FUN_ram_02e0bca8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;

  puVar10 = *(undefined8 **)(param_1 + 0x1fc);
  *(undefined1 *)(param_1 + 0x228) = 1;
  lVar13 = FUN_ram_02d114ec(*(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x19c),
                            *(undefined4 *)(param_1 + 0x18c),0);
  uVar1 = (undefined4)lVar13;
  *(longlong *)(param_1 + 0x118) = lVar13;
  if (10000 < lVar13) {
    uVar1 = 10000;
  }
  *(undefined4 *)(param_1 + 500) = uVar1;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  if (lVar13 == 0) {
    uVar14 = 0;
    uVar15 = 0;
    iVar5 = 0;
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x130) - *(int *)(param_1 + 0x110);
    iVar5 = (*(int *)(param_1 + 0x134) - *(int *)(param_1 + 0x114)) -
            (uint)(*(uint *)(param_1 + 0x130) < uVar8);
    uVar14 = FUN_ram_02d114ec(uVar8,iVar5,lVar13 + 1);
    uVar15 = FUN_ram_02d114ec(uVar8,iVar5,*(int *)(param_1 + 500) + 1,0);
    iVar5 = (int)((ulonglong)uVar15 >> 0x20);
  }
  uVar6 = (uint)uVar15;
  *(undefined8 *)(param_1 + 0x248) = uVar14;
  *(undefined4 *)(param_1 + 0x250) = 0;
  FUN_ram_02e6869e("Interval = %lld, Interval2 = %lld, FileTime = %lld\n",
                   (int)((ulonglong)uVar15 >> 0x20),uVar14,uVar6,iVar5,lVar13);
  uVar3 = *(uint *)(param_1 + 0x130);
  uVar12 = *(uint *)(param_1 + 0x134);
  iVar11 = 0;
  uVar4 = 0;
  uVar8 = 0;
  while( true ) {
    uVar9 = *(uint *)(param_1 + 0x13c);
    uVar7 = *(uint *)(param_1 + 0x138);
    if (((uVar12 <= uVar9) && ((uVar12 != uVar9 || (uVar3 <= uVar7)))) ||
       (*(uint *)(param_1 + 500) <= uVar4)) break;
    uVar2 = *(uint *)(param_1 + 0x118) + 1;
    uVar16 = FUN_ram_02d10d20((int)((ulonglong)uVar8 * (ulonglong)uVar2),
                              (int)((ulonglong)uVar8 * (ulonglong)uVar2 >> 0x20) +
                              (*(int *)(param_1 + 0x11c) +
                              (uint)(uVar2 < *(uint *)(param_1 + 0x118))) * uVar8 + iVar11 * uVar2,
                              *(uint *)(param_1 + 500) + 1,0);
    uVar2 = *(uint *)(param_1 + 0x18c);
    puVar10[1] = uVar16;
    lVar13 = (uVar16 & 0xffffffff) * (ulonglong)uVar2;
    uVar14 = FUN_ram_02d10d20((int)lVar13,
                              (int)((ulonglong)lVar13 >> 0x20) + uVar2 * (int)(uVar16 >> 0x20),90000
                              ,0);
    *(uint *)(puVar10 + 2) = uVar7;
    *puVar10 = uVar14;
    *(uint *)((int)puVar10 + 0x14) = uVar9;
    *(uint *)(param_1 + 0x138) = uVar7 + uVar6;
    *(uint *)(param_1 + 0x13c) = uVar9 + iVar5 + (uint)(uVar7 + uVar6 < uVar6);
    uVar4 = uVar4 + 1;
    puVar10 = puVar10 + 4;
    iVar11 = iVar11 + (uint)(uVar8 + 90000 < uVar8);
    uVar8 = uVar8 + 90000;
  }
  return;
}
