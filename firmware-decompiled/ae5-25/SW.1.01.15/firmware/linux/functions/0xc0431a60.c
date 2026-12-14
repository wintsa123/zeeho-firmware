// 功能：从区间数组中减去目标区间：遍历现有 range 计算交并，按四种重叠情况拆分或收缩并写回，非法输入打印告警。
// 名称：subtract_range
// 地址：0xc0431a60
// 组件：Linux
// 反编译器：Ghidra 12.2

void subtract_range(uint *param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  bool bVar8;

  bVar7 = param_6 <= param_4;
  if (param_4 == param_6) {
    bVar7 = param_5 <= param_3;
  }
  if ((!bVar7) && (0 < param_2)) {
    puVar4 = param_1;
    do {
      while( true ) {
        uVar1 = puVar4[2];
        uVar2 = puVar4[3];
        if (uVar1 != 0 || uVar2 != 0) break;
LAB_c0431ac8:
        puVar4 = puVar4 + 4;
        if (param_1 + param_2 * 4 == puVar4) {
          return;
        }
      }
      uVar3 = puVar4[1];
      bVar7 = param_4 <= uVar3;
      if (uVar3 == param_4) {
        bVar7 = param_3 <= *puVar4;
      }
      if (!bVar7) {
        bVar7 = uVar2 <= param_6;
        if (param_6 == uVar2) {
          bVar7 = uVar1 <= param_5;
        }
        bVar8 = uVar2 <= param_4;
        if (param_4 == uVar2) {
          bVar8 = uVar1 <= param_3;
        }
        if (bVar8) {
          bVar7 = false;
        }
        if (!bVar7) {
          bVar7 = uVar2 <= param_6;
          if (param_6 == uVar2) {
            bVar7 = uVar1 <= param_5;
          }
          if (bVar7) goto LAB_c0431ac8;
          iVar5 = 0;
          puVar6 = param_1;
          do {
            if (puVar6[3] == 0 && puVar6[2] == 0) {
              if (iVar5 < param_2) {
                puVar6[2] = uVar1;
                puVar6[3] = uVar2;
                *puVar6 = param_5;
                puVar6[1] = param_6;
                goto LAB_c0431b38;
              }
              break;
            }
            iVar5 = iVar5 + 1;
            puVar6 = puVar6 + 4;
          } while (param_2 != iVar5);
          printk(&DAT_c074e630,"subtract_range");
        }
LAB_c0431b38:
        puVar4[2] = param_3;
        puVar4[3] = param_4;
        goto LAB_c0431ac8;
      }
      bVar7 = uVar2 <= param_6;
      if (param_6 == uVar2) {
        bVar7 = uVar1 <= param_5;
      }
      if (bVar7) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        goto LAB_c0431ac8;
      }
      bVar7 = param_6 <= uVar3;
      if (uVar3 == param_6) {
        bVar7 = param_5 <= *puVar4;
      }
      if (bVar7) goto LAB_c0431ac8;
      *puVar4 = param_5;
      puVar4[1] = param_6;
      puVar4 = puVar4 + 4;
    } while (param_1 + param_2 * 4 != puVar4);
  }
  return;
}
