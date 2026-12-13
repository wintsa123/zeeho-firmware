// 功能：添加 range_with_merge。
// 名称：add_range_with_merge
// 地址：0xc0431954
// 组件：Linux
// 反编译器：Ghidra 12.2

int add_range_with_merge
              (int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
              uint param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  bool bVar11;
  uint uStack_38;
  uint uStack_34;

  bVar11 = param_8 <= param_6;
  if (param_6 == param_8) {
    bVar11 = param_7 <= param_5;
  }
  if (!bVar11) {
    if (0 < param_3) {
      iVar7 = 0;
      iVar8 = param_3;
      do {
        while( true ) {
          puVar10 = (uint *)(param_1 + iVar7 * 0x10);
          uVar2 = puVar10[2];
          uVar3 = puVar10[3];
          if (uVar2 != 0 || uVar3 != 0) break;
LAB_c0431a1a:
          iVar7 = iVar7 + 1;
          param_3 = iVar8;
          if (iVar8 <= iVar7) goto LAB_c0431a24;
        }
        uVar4 = *puVar10;
        uVar6 = puVar10[1];
        bVar11 = param_6 <= uVar6;
        if (uVar6 == param_6) {
          bVar11 = param_5 <= uVar4;
        }
        uVar9 = uVar6;
        uVar1 = uVar4;
        if (!bVar11) {
          uVar9 = param_6;
          uVar1 = param_5;
        }
        bVar11 = uVar3 <= param_8;
        if (param_8 == uVar3) {
          bVar11 = uVar2 <= param_7;
        }
        uStack_38 = uVar2;
        uStack_34 = uVar3;
        if (!bVar11) {
          uStack_38 = param_7;
          uStack_34 = param_8;
        }
        bVar11 = uVar9 <= uStack_34;
        if (uStack_34 == uVar9) {
          bVar11 = uVar1 <= uStack_38;
        }
        if (!bVar11) goto LAB_c0431a1a;
        bVar11 = param_6 <= uVar6;
        if (uVar6 == param_6) {
          bVar11 = param_5 <= uVar4;
        }
        if (!bVar11) {
          param_5 = uVar4;
          param_6 = uVar6;
        }
        bVar11 = uVar3 <= param_8;
        if (param_8 == uVar3) {
          bVar11 = uVar2 <= param_7;
        }
        if (!bVar11) {
          param_7 = uVar2;
          param_8 = uVar3;
        }
        param_3 = iVar8 + -1;
        memmove(puVar10,(void *)(iVar7 * 0x10 + 0x10 + param_1),(param_3 - iVar7) * 0x10);
        puVar5 = (undefined4 *)(param_1 + (iVar8 + 0xfffffff) * 0x10);
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        iVar8 = param_3;
      } while (iVar7 < param_3);
    }
LAB_c0431a24:
    bVar11 = param_8 <= param_6;
    if (param_6 == param_8) {
      bVar11 = param_7 <= param_5;
    }
    if (param_2 <= param_3) {
      bVar11 = true;
    }
    if (!bVar11) {
      puVar10 = (uint *)(param_1 + param_3 * 0x10);
      *puVar10 = param_5;
      puVar10[1] = param_6;
      puVar10[2] = param_7;
      puVar10[3] = param_8;
      return param_3 + 1;
    }
  }
  return param_3;
}
