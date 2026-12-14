// 功能：从 mm->mm_rb 红黑树删除 VMA 节点：执行删除重平衡并重算受影响节点的 subtree gap，维持间隙聚合正确。
// 名称：__vma_rb_erase
// 地址：0xc047e0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __vma_rb_erase(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined8 uVar8;

  uVar7 = param_1 + 0x10;
  puVar5 = *(uint **)(param_1 + 0x18);
  puVar2 = *(uint **)(param_1 + 0x14);
  if (puVar5 == (uint *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x10);
    puVar4 = (uint *)(uVar1 & 0xfffffffc);
    if (puVar4 == (uint *)0x0) {
      *param_2 = (uint)puVar2;
      if (puVar2 == (uint *)0x0) {
        return;
      }
      *puVar2 = uVar1;
      return;
    }
    if (uVar7 == puVar4[2]) {
      puVar4[2] = (uint)puVar2;
    }
    else {
      puVar4[1] = (uint)puVar2;
    }
    if (puVar2 == (uint *)0x0) {
      puVar6 = puVar4;
      if ((uVar1 & 1) == 0) {
        puVar6 = (uint *)0x0;
      }
    }
    else {
      *puVar2 = uVar1;
      puVar6 = (uint *)0x0;
    }
  }
  else {
    puVar6 = puVar2;
    if (puVar2 == (uint *)0x0) {
      uVar1 = *(uint *)(param_1 + 0x10);
      *puVar5 = uVar1;
      puVar4 = (uint *)(uVar1 & 0xfffffffc);
      if (puVar4 == (uint *)0x0) {
        *param_2 = (uint)puVar5;
        return;
      }
      if (uVar7 == puVar4[2]) {
        puVar4[2] = (uint)puVar5;
      }
      else {
        puVar4[1] = (uint)puVar5;
      }
    }
    else {
      puVar5 = (uint *)puVar2[2];
      if ((uint *)puVar2[2] == (uint *)0x0) {
        puVar5 = (uint *)puVar2[1];
        puVar2[3] = *(uint *)(param_1 + 0x1c);
        puVar4 = puVar2;
      }
      else {
        while( true ) {
          puVar4 = puVar5;
          if ((uint *)puVar4[2] == (uint *)0x0) break;
          puVar5 = (uint *)puVar4[2];
          puVar6 = puVar4;
        }
        puVar5 = (uint *)puVar4[1];
        puVar6[2] = (uint)puVar5;
        puVar4[1] = (uint)puVar2;
        *puVar2 = *puVar2 & 1 | (uint)puVar4;
        puVar4[3] = *(uint *)(param_1 + 0x1c);
        if (puVar4 == puVar6) {
          puVar4 = puVar6;
        }
        else {
          puVar2 = puVar6;
          do {
            uVar8 = vma_compute_subtree_gap(puVar2 + -4);
            param_2 = (uint *)((ulonglong)uVar8 >> 0x20);
            if ((uint)uVar8 == puVar2[3]) goto LAB_c047e140;
            puVar2[3] = (uint)uVar8;
            puVar2 = (uint *)(*puVar2 & 0xfffffffc);
          } while (puVar4 != puVar2);
        }
      }
LAB_c047e140:
      puVar2 = *(uint **)(param_1 + 0x18);
      puVar4[2] = (uint)puVar2;
      *puVar2 = *puVar2 & 1 | (uint)puVar4;
      uVar3 = *(uint *)(param_1 + 0x10);
      uVar1 = uVar3 & 0xfffffffc;
      if (uVar1 == 0) {
        *param_2 = (uint)puVar4;
      }
      else if (uVar7 == *(uint *)(uVar1 + 8)) {
        *(uint **)(uVar1 + 8) = puVar4;
      }
      else {
        *(uint **)(uVar1 + 4) = puVar4;
      }
      if (puVar5 == (uint *)0x0) {
        uVar7 = *puVar4;
        *puVar4 = uVar3;
        if ((int)(uVar7 << 0x1f) < 0) goto joined_r0xc047e1f2;
      }
      else {
        *puVar4 = uVar3;
        *puVar5 = (uint)puVar6 | 1;
      }
      puVar6 = (uint *)0x0;
      if (puVar4 == (uint *)0x0) {
        return;
      }
    }
  }
  do {
    uVar8 = vma_compute_subtree_gap(puVar4 + -4);
    param_2 = (uint *)((ulonglong)uVar8 >> 0x20);
    if ((uint)uVar8 == puVar4[3]) break;
    puVar4[3] = (uint)uVar8;
    puVar4 = (uint *)(*puVar4 & 0xfffffffc);
joined_r0xc047e1f2:
  } while (puVar4 != (uint *)0x0);
  if (puVar6 == (uint *)0x0) {
    return;
  }
  __rb_erase_color(puVar6,param_2,0xc047dc41,param_4);
  return;
}
