// 功能：把 scatterlist 批量映射为 DMA 地址：对每个 sg 条目调用 map_single 并维护 nents 与物理地址字段，失败时调用 swiotlb_unmap_sg_attrs 回滚已完成条目并打印错误。
// 名称：swiotlb_map_sg_attrs.part.0
// 地址：0xc0543a68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int swiotlb_map_sg_attrs_part_0
              (int param_1,uint *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  if (0 < param_3) {
    iVar8 = 0;
    puVar2 = param_2;
    do {
      while( true ) {
        uVar3 = puVar2[1] + ((int)((*puVar2 & 0xfffffffc) - _DAT_c08424f8) >> 5) * 0x1000;
        uVar10 = uVar3 >> 0xc;
        if (param_1 != 0) {
          uVar10 = uVar10 - *(int *)(param_1 + 0xd8);
        }
        if (_DAT_c08480f0 != 1) break;
        uVar9 = puVar2[2];
LAB_c0543b3a:
        uVar3 = map_single(param_1,uVar3,uVar9,param_4);
        if (uVar3 == 0xffffffff) {
          if (_DAT_c08480f0 != 2) {
            if (param_1 == 0) {
              puVar5 = &DAT_c0748b44;
            }
            else {
              puVar5 = *(undefined2 **)(param_1 + 0x2c);
              if (puVar5 == (undefined2 *)0x0) {
                puVar5 = *(undefined2 **)(param_1 + 8);
              }
            }
            printk(&DAT_c07621f0,puVar2[2],puVar5);
          }
          swiotlb_unmap_sg_attrs(param_1,param_2,iVar8,param_4,param_5);
          param_2[2] = 0;
          return 0;
        }
        uVar10 = uVar3 >> 0xc;
        if (param_1 != 0) {
          uVar10 = uVar10 - *(int *)(param_1 + 0xd8);
        }
        puVar2[3] = (uVar3 & 0xfff) + uVar10 * 0x1000;
        iVar8 = iVar8 + 1;
        puVar2 = (uint *)sg_next(puVar2);
        if (iVar8 == param_3) {
          return param_3;
        }
      }
      puVar6 = *(uint **)(param_1 + 0xcc);
      uVar9 = puVar2[2];
      if (puVar6 == (uint *)0x0) goto LAB_c0543b3a;
      uVar1 = *puVar6;
      uVar4 = uVar1 + 1 & ~uVar1;
      uVar7 = puVar6[1] + (uint)(0xfffffffe < uVar1) & ~puVar6[1];
      if ((uVar7 != 0 || uVar4 != 0) && (uVar7 == 0 && uVar4 < uVar9)) goto LAB_c0543b3a;
      uVar10 = (puVar2[1] & 0xfff) + uVar10 * 0x1000;
      if ((((uVar9 - 1) + uVar10 | uVar10) & ~uVar1) != 0) goto LAB_c0543b3a;
      puVar2[3] = uVar10;
      iVar8 = iVar8 + 1;
      puVar2 = (uint *)sg_next(puVar2);
    } while (iVar8 != param_3);
  }
  return param_3;
}
