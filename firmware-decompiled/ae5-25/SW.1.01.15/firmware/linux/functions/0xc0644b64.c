// 功能：u32 包分类：按 hnode 的 hash 从 skb 提取选择器指定偏移处的键/掩码（skb_copy_bits），匹配 knode 后执行其 classid 或 tcf_action_exec 动作链，未匹配返回 -1。
// 名称：u32_classify
// 地址：0xc0644b64
// 组件：Linux
// 反编译器：Ghidra 12.2

int u32_classify(int param_1,int param_2,undefined4 *param_3)

{
  uint *puVar1;
  byte bVar2;
  uint *puVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uStack_6c;
  uint auStack_68 [17];

  uVar10 = 0;
  uVar16 = 0;
  iVar11 = *(int *)(param_2 + 4);
  uVar14 = (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)) - *(int *)(param_1 + 0xa8)
  ;
  iVar12 = 0;
  do {
    piVar13 = *(int **)(iVar11 + (uVar10 + 8) * 4);
    uVar15 = uVar14;
joined_r0xc0644b92:
    for (; piVar13 == (int *)0x0; piVar13 = (int *)*piVar13) {
      iVar11 = iVar12 + -1;
      if (iVar12 == 0) {
        return -1;
      }
      iVar8 = iVar11 * 8;
      uVar15 = auStack_68[iVar11 * 2 + 1];
      iVar12 = iVar11;
LAB_c0644bb8:
      piVar13 = *(int **)((int)auStack_68 + iVar8);
LAB_c0644bc4:
      if ((int)((uint)*(byte *)(piVar13 + 0x10) << 0x1f) < 0) {
        uVar5 = piVar13[10];
        *param_3 = piVar13[9];
        param_3[1] = uVar5;
        iVar11 = 0;
        if ((piVar13[4] == 0) || (iVar11 = tcf_action_exec(param_1,piVar13[5]), -1 < iVar11)) {
          return iVar11;
        }
      }
    }
    if (piVar13[0xc] << 0x1e < 0) {
LAB_c0644b9c:
      piVar13 = (int *)*piVar13;
      goto joined_r0xc0644b92;
    }
    uVar14 = (uint)*(byte *)((int)piVar13 + 0x42);
    if (uVar14 != 0) {
      iVar11 = (int)(piVar13 + 0x18);
      do {
        iVar8 = uVar15 + *(int *)(iVar11 + -8) + (uVar16 & *(uint *)(iVar11 + -4));
        if ((*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)) + iVar8 < 0) {
          return -1;
        }
        if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar8 < 4) {
          if (param_1 == 0) {
            return -1;
          }
          iVar8 = skb_copy_bits(param_1,iVar8,&uStack_6c,4);
          puVar6 = &uStack_6c;
          if (iVar8 < 0) {
            return -1;
          }
        }
        else {
          puVar6 = (uint *)(*(int *)(param_1 + 0xa8) + iVar8);
          if (puVar6 == (uint *)0x0) {
            return -1;
          }
        }
        puVar1 = (uint *)(iVar11 + -0x10);
        puVar3 = (uint *)(iVar11 + -0xc);
        iVar11 = iVar11 + 0x10;
        if (((*puVar6 ^ *puVar3) & *puVar1) != 0) goto LAB_c0644b9c;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
    if (piVar13[0xb] == 0) goto LAB_c0644bc4;
    if (7 < iVar12) {
      iVar12 = net_ratelimit();
      if (iVar12 == 0) {
        return -1;
      }
      printk(&DAT_c0785938);
      return -1;
    }
    iVar11 = piVar13[0xb];
    uVar14 = *(uint *)(iVar11 + 0x14);
    auStack_68[iVar12 * 2] = (uint)piVar13;
    auStack_68[iVar12 * 2 + 1] = uVar15;
    uVar10 = 0;
    if (uVar14 != 0) {
      iVar8 = (int)*(short *)((int)piVar13 + 0x4a) + uVar15;
      if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar8 < 4) {
        if (param_1 == 0) {
          return -1;
        }
        iVar8 = skb_copy_bits(param_1,iVar8,&uStack_6c,4);
        if (iVar8 < 0) {
          return -1;
        }
        uVar14 = *(uint *)(iVar11 + 0x14);
        puVar6 = &uStack_6c;
      }
      else {
        puVar6 = (uint *)(*(int *)(param_1 + 0xa8) + iVar8);
        if (puVar6 == (uint *)0x0) {
          return -1;
        }
      }
      uVar10 = *puVar6 & piVar13[0x13];
      uVar10 = uVar14 & (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                         (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) >>
                        (uint)*(byte *)(piVar13 + 8);
    }
    bVar2 = *(byte *)(piVar13 + 0x10);
    uVar9 = (uint)bVar2;
    uVar14 = uVar15;
    if ((bVar2 & 0xe) != 0) {
      if ((bVar2 & 6) == 0) {
        uVar7 = *(uint *)(param_1 + 0x54);
      }
      else {
        uVar16 = *(ushort *)((int)piVar13 + 0x46) + 3;
        if ((int)(uVar9 << 0x1d) < 0) {
          uVar7 = *(uint *)(param_1 + 0x54);
          iVar8 = (int)*(short *)(piVar13 + 0x12) + uVar15;
          if ((int)((uVar7 - *(int *)(param_1 + 0x58)) - iVar8) < 2) {
            if ((param_1 == 0) || (iVar8 = skb_copy_bits(param_1,iVar8,&uStack_6c,2), iVar8 < 0)) {
              return -1;
            }
            uVar9 = (uint)*(byte *)(piVar13 + 0x10);
            puVar6 = &uStack_6c;
            uVar7 = *(uint *)(param_1 + 0x54);
          }
          else {
            puVar6 = (uint *)(*(int *)(param_1 + 0xa8) + iVar8);
            if (puVar6 == (uint *)0x0) {
              return -1;
            }
          }
          uVar4 = *(ushort *)(piVar13 + 0x11) & (ushort)*puVar6;
          uVar16 = uVar16 + ((int)((uVar4 & 0xff) << 8 | (uint)(uVar4 >> 8)) >>
                            *(sbyte *)((int)piVar13 + 0x41));
        }
        else {
          uVar7 = *(uint *)(param_1 + 0x54);
        }
        uVar16 = uVar16 & 0xfffffffc;
      }
      if ((int)(uVar9 << 0x1c) < 0) {
        uVar14 = uVar16 + uVar15;
        uVar16 = 0;
      }
      if (uVar7 <= uVar14) {
        iVar8 = iVar12 << 3;
        goto LAB_c0644bb8;
      }
    }
    iVar12 = iVar12 + 1;
  } while( true );
}
