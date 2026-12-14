// 功能：隔离 [base,size) 范围：在 memblock_type 中拆分/裁剪现有 region，使目标范围成为独立一段，记录覆盖的 region 下标区间 start_rgn/end_rgn 供后续删除或改标志；返回 0 或错误。
// 名称：memblock_isolate_range
// 地址：0xc0485c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
memblock_isolate_range(uint *param_1,uint param_2,uint param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;

  uVar4 = ~param_2;
  if (param_3 <= ~param_2) {
    uVar4 = param_3;
  }
  *param_5 = 0;
  *param_4 = 0;
  if (uVar4 != 0) {
    while (uVar5 = *param_1, param_1[1] < uVar5 + 2) {
      iVar1 = memblock_double_array(param_1,param_2,uVar4);
      if (iVar1 < 0) {
        return 0xfffffff4;
      }
    }
    puVar7 = (uint *)param_1[3];
    if (uVar5 != 0) {
      uVar4 = uVar4 + param_2;
      uVar6 = 0;
      puVar8 = puVar7;
      do {
        while( true ) {
          uVar2 = *puVar7;
          uVar3 = puVar7[1];
          if (uVar4 <= uVar2) {
            return 0;
          }
          if (param_2 < uVar3 + uVar2) break;
          uVar6 = uVar6 + 1;
LAB_c0485cbe:
          puVar7 = puVar8 + uVar6 * 3;
          if (uVar5 <= uVar6) {
            return 0;
          }
        }
        if (param_2 <= uVar2) {
          if (uVar4 < uVar3 + uVar2) {
            *puVar7 = uVar4;
            puVar7[1] = uVar3 + (uVar2 - uVar4);
            param_1[2] = param_1[2] + (uVar2 - uVar4);
            memblock_insert_region_constprop_0(param_1,uVar6,uVar2,uVar4 - uVar2,puVar7[2]);
            uVar5 = *param_1;
            puVar8 = (uint *)param_1[3];
          }
          else {
            if (*param_5 == 0) {
              *param_4 = uVar6;
            }
            uVar6 = uVar6 + 1;
            *param_5 = uVar6;
            uVar5 = *param_1;
            puVar8 = (uint *)param_1[3];
          }
          goto LAB_c0485cbe;
        }
        *puVar7 = param_2;
        puVar7[1] = uVar3 + (uVar2 - param_2);
        param_1[2] = param_1[2] + (uVar2 - param_2);
        uVar3 = uVar6 + 1;
        memblock_insert_region_constprop_0(param_1,uVar6,uVar2,param_2 - uVar2,puVar7[2]);
        uVar5 = *param_1;
        puVar8 = (uint *)param_1[3];
        puVar7 = puVar8 + uVar3 * 3;
        uVar6 = uVar3;
      } while (uVar3 < uVar5);
    }
  }
  return 0;
}
