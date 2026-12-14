// 功能：从给定索引开始遍历 radix 树一个 chunk 的条目，填充结果数组并返回数量
// 名称：radix_tree_next_chunk
// 地址：0xc0531464
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * radix_tree_next_chunk(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  sbyte *psVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  sbyte sVar9;
  int iVar10;
  int *piVar11;

  uVar1 = param_3 & 0x100;
  uVar3 = param_3 & 0xff;
  if (((uVar1 == 0) || ((1 << (uVar3 + 0x1a & 0xff) & *param_1) != 0)) &&
     ((uVar8 = param_2[1], uVar8 != 0 || (uVar8 = 0, *param_2 == 0)))) {
    iVar10 = (uVar3 + 0x23) * 8;
LAB_c05314a2:
    uVar2 = param_1[1];
    if ((uVar2 & 3) == 1) {
LAB_c05314ae:
      psVar5 = (sbyte *)(uVar2 & 0xfffffffe);
      sVar9 = *psVar5;
      if ((0x40 << sVar9) - 1U < uVar8) {
        return (uint *)0x0;
      }
      do {
        uVar4 = uVar8 >> sVar9 & 0x3f;
        uVar6 = *(uint *)(psVar5 + (uVar4 + 6) * 4);
        piVar11 = (int *)(psVar5 + (uVar4 + 6) * 4);
        uVar2 = (uint)(uVar6 == 0);
        if (uVar1 != 0) {
          uVar2 = ~(*(uint *)(psVar5 + iVar10 + ((int)uVar4 >> 5) * 4) >> (uVar8 >> sVar9 & 0x1f)) &
                  1;
        }
        if (uVar2 != 0) {
          if ((param_3 & 0x200) != 0) {
            return (uint *)0x0;
          }
          if (uVar1 == 0) {
            do {
              uVar4 = uVar4 + 1;
              if (uVar4 == 0x40) {
                uVar8 = (0x40 << sVar9) + (uVar8 & -(0x40 << sVar9));
                goto joined_r0xc0531672;
              }
              piVar11 = piVar11 + 1;
            } while (*piVar11 == 0);
            uVar8 = (uVar4 << sVar9) + (-(0x40 << sVar9) & uVar8);
            if (uVar8 == 0) {
              return (uint *)0x0;
            }
          }
          else {
            uVar2 = uVar4 + 1;
            if (uVar4 == 0x3f) goto code_r0xc05314fe;
            iVar7 = iVar10 + (uVar2 >> 5) * 4;
            uVar6 = *(uint *)(psVar5 + iVar7) >> (uVar2 & 0x1f);
            if (uVar6 == 0) {
              uVar4 = uVar4 + 0x21 & 0xffffffe0;
              if (uVar4 == 0x40) {
                uVar8 = (0x40 << sVar9) + (uVar8 & -(0x40 << sVar9));
              }
              else {
                uVar2 = *(uint *)(psVar5 + iVar7 + 4);
                if (uVar2 != 0) {
                  uVar4 = uVar4 + (0x1f - LZCOUNT(-uVar2 & uVar2));
                  goto LAB_c05315c6;
                }
                uVar8 = (0x40 << sVar9) + (uVar8 & -(0x40 << sVar9));
              }
joined_r0xc0531672:
              if (uVar8 == 0) {
                return (uint *)0x0;
              }
              goto LAB_c05314a2;
            }
            uVar4 = (0x1f - LZCOUNT(-uVar6 & uVar6)) + uVar2;
LAB_c05315c6:
            uVar8 = (uVar4 << sVar9) + (-(0x40 << sVar9) & uVar8);
            if (uVar8 == 0) {
              return (uint *)0x0;
            }
            if (uVar4 == 0x40) goto LAB_c05314a2;
          }
          uVar6 = *(uint *)(psVar5 + (uVar4 + 6) * 4);
        }
        if (uVar6 < 2) goto LAB_c05314a2;
        if ((uVar6 & 3) != 1) {
          *param_2 = -(0x40 << sVar9) & uVar8 | uVar4 << sVar9;
          param_2[1] = ((0x40 << *psVar5) - 1U | uVar8) + 1;
          if (uVar1 != 0) {
            uVar1 = uVar4 & 0x1f;
            iVar10 = uVar3 * 2 + (uVar4 >> 5);
            uVar3 = *(uint *)(psVar5 + (iVar10 + 0x46) * 4);
            param_2[2] = uVar3 >> uVar1;
            if (uVar4 < 0x20) {
              if (uVar1 != 0) {
                param_2[2] = uVar3 >> uVar1 |
                             *(int *)(psVar5 + (iVar10 + 0x47) * 4) << (0x20 - uVar1 & 0xff);
              }
              param_2[1] = uVar8 + 0x20;
            }
          }
          return (uint *)(psVar5 + uVar4 * 4 + 0x18);
        }
        psVar5 = (sbyte *)(uVar6 & 0xfffffffe);
        sVar9 = *psVar5;
      } while( true );
    }
LAB_c0531516:
    if (uVar2 != 0 && uVar8 == 0) {
      *param_2 = 0;
      param_2[1] = 1;
      param_2[2] = 1;
      return param_1 + 1;
    }
  }
  return (uint *)0x0;
code_r0xc05314fe:
  uVar8 = (0x40 << sVar9) + (uVar8 & -(0x40 << sVar9));
  if (uVar8 == 0) {
    return (uint *)0x0;
  }
  uVar2 = param_1[1];
  if ((uVar2 & 3) != 1) goto LAB_c0531516;
  goto LAB_c05314ae;
}
