// 功能：从 interval tree 删除 VMA 节点：执行红黑树删除重平衡并更新受影响节点的 rb_subtree_last 聚合值。
// 名称：vma_interval_tree_remove
// 地址：0xc0478738
// 组件：Linux
// 反编译器：Ghidra 12.2

void vma_interval_tree_remove(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;

  puVar1 = *(uint **)(param_1 + 0x34);
  uVar7 = param_1 + 0x2c;
  puVar4 = *(uint **)(param_1 + 0x30);
  if (puVar1 == (uint *)0x0) {
    uVar2 = *(uint *)(param_1 + 0x2c);
    puVar3 = (uint *)(uVar2 & 0xfffffffc);
    if (puVar3 != (uint *)0x0) {
      if (uVar7 == puVar3[2]) {
        puVar3[2] = (uint)puVar4;
      }
      else {
        puVar3[1] = (uint)puVar4;
      }
      if (puVar4 != (uint *)0x0) {
        *puVar4 = uVar2;
        uVar2 = puVar3[2];
        puVar4 = (uint *)0x0;
        goto LAB_c0478824;
      }
      if ((int)(uVar2 << 0x1f) < 0) {
        puVar4 = puVar3;
        goto LAB_c0478822;
      }
      uVar2 = puVar3[2];
      goto LAB_c0478824;
    }
    *param_2 = (uint)puVar4;
    if (puVar4 != (uint *)0x0) {
      *puVar4 = uVar2;
    }
  }
  else if (puVar4 == (uint *)0x0) {
    uVar2 = *(uint *)(param_1 + 0x2c);
    *puVar1 = uVar2;
    puVar3 = (uint *)(uVar2 & 0xfffffffc);
    if (puVar3 != (uint *)0x0) {
      uVar2 = puVar3[2];
      if (uVar7 == uVar2) {
        puVar3[2] = (uint)puVar1;
        uVar2 = puVar3[2];
        goto LAB_c0478824;
      }
      puVar3[1] = (uint)puVar1;
      goto LAB_c0478824;
    }
    *param_2 = (uint)puVar1;
  }
  else {
    puVar1 = puVar4;
    puVar3 = (uint *)puVar4[2];
    if ((uint *)puVar4[2] == (uint *)0x0) {
      puVar6 = (uint *)puVar4[1];
      puVar4[3] = *(uint *)(param_1 + 0x38);
      puVar3 = puVar4;
    }
    else {
      while ((uint *)puVar3[2] != (uint *)0x0) {
        puVar1 = puVar3;
        puVar3 = (uint *)puVar3[2];
      }
      puVar6 = (uint *)puVar3[1];
      puVar1[2] = (uint)puVar6;
      puVar3[1] = (uint)puVar4;
      *puVar4 = *puVar4 & 1 | (uint)puVar3;
      puVar3[3] = *(uint *)(param_1 + 0x38);
      if (puVar3 == puVar1) {
        puVar3 = puVar1;
      }
      else {
        puVar4 = puVar1;
        do {
          uVar2 = (puVar4[8] - 1) + (puVar4[-10] - puVar4[-0xb] >> 0xc);
          if ((puVar4[2] != 0) && (uVar5 = *(uint *)(puVar4[2] + 0xc), uVar2 < uVar5)) {
            uVar2 = uVar5;
          }
          if ((puVar4[1] != 0) && (uVar5 = *(uint *)(puVar4[1] + 0xc), uVar2 < uVar5)) {
            uVar2 = uVar5;
          }
          if (puVar4[3] == uVar2) goto LAB_c04787d2;
          puVar4[3] = uVar2;
          puVar4 = (uint *)(*puVar4 & 0xfffffffc);
        } while (puVar3 != puVar4);
      }
    }
LAB_c04787d2:
    puVar4 = *(uint **)(param_1 + 0x34);
    puVar3[2] = (uint)puVar4;
    *puVar4 = *puVar4 & 1 | (uint)puVar3;
    uVar2 = *(uint *)(param_1 + 0x2c);
    uVar5 = uVar2 & 0xfffffffc;
    if (uVar5 == 0) {
      *param_2 = (uint)puVar3;
    }
    else if (uVar7 == *(uint *)(uVar5 + 8)) {
      *(uint **)(uVar5 + 8) = puVar3;
    }
    else {
      *(uint **)(uVar5 + 4) = puVar3;
    }
    if (puVar6 == (uint *)0x0) {
      uVar7 = *puVar3;
      *puVar3 = uVar2;
      puVar4 = puVar1;
      if ((int)(uVar7 << 0x1f) < 0) {
        for (; puVar3 != (uint *)0x0; puVar3 = (uint *)(*puVar3 & 0xfffffffc)) {
LAB_c0478822:
          uVar2 = puVar3[2];
LAB_c0478824:
          uVar7 = (puVar3[8] - 1) + (puVar3[-10] - puVar3[-0xb] >> 0xc);
          if ((uVar2 != 0) && (uVar7 < *(uint *)(uVar2 + 0xc))) {
            uVar7 = *(uint *)(uVar2 + 0xc);
          }
          if ((puVar3[1] != 0) && (uVar2 = *(uint *)(puVar3[1] + 0xc), uVar7 < uVar2)) {
            uVar7 = uVar2;
          }
          if (puVar3[3] == uVar7) break;
          puVar3[3] = uVar7;
        }
        if (puVar4 != (uint *)0x0) {
          __rb_erase_color(puVar4,param_2,0xc04785ed);
          return;
        }
      }
      else if (puVar3 != (uint *)0x0) {
        uVar2 = puVar3[2];
        puVar4 = (uint *)0x0;
        goto LAB_c0478824;
      }
    }
    else {
      *puVar3 = uVar2;
      *puVar6 = (uint)puVar1 | 1;
      if (puVar3 != (uint *)0x0) {
        uVar2 = puVar3[2];
        puVar4 = (uint *)0x0;
        goto LAB_c0478824;
      }
    }
  }
  return;
}
