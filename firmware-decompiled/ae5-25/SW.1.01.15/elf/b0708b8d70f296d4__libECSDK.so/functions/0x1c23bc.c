// 功能：实现 bn_mul_recursive：处理相关业务逻辑；调用 bn_mul_comba8、bn_mul_normal、memset、bn_cmp_part_words、bn_sub_part_words，操作全局量 LAB_001c23e2、LAB_001c264e，按多分支选择处理路径，包含循环遍历。
// 名称：bn_mul_recursive
// 地址：0x1c23bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_mul_recursive(ulong *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                     ulong *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_34;

  if (param_4 == 8 && param_5 == 0) {
    if (param_6 == 0) {
      bn_mul_comba8();
      return;
    }
LAB_001c23e2:
    bn_mul_normal(param_1,param_2,param_4 + param_5,param_3,param_4 + param_6);
    if (param_5 + param_6 < 0) {
      memset(param_1 + param_6 + param_4 + param_4 + param_5,0,(param_5 + param_6) * -4);
      return;
    }
    return;
  }
  if (param_4 < 0x10) goto LAB_001c23e2;
  iVar12 = param_4 >> 1;
  iVar1 = iVar12 + param_5;
  iVar10 = param_2 + iVar12 * 4;
  iVar11 = iVar12 * 4 + param_3;
  iVar13 = iVar12 + param_6;
  iVar2 = bn_cmp_part_words(param_2,iVar10,iVar1);
  iVar3 = bn_cmp_part_words(iVar11,param_3,iVar13,param_6);
  puVar8 = param_7 + param_4;
  switch(iVar3 + iVar2 * 3) {
  case 2:
    bn_sub_part_words(param_7,param_2,iVar10,iVar1,-param_5);
    bn_sub_part_words(param_7 + iVar12,param_3,iVar11,iVar13,-param_6);
    local_34 = 1;
    break;
  case 4:
    bn_sub_part_words(param_7,param_2,iVar10,iVar1,-param_5);
    local_34 = 0;
    bn_sub_part_words(param_7 + iVar12,iVar11,param_3,iVar13,param_6);
    break;
  case -4:
    bn_sub_part_words(param_7,iVar10,param_2,iVar1,param_5);
    bn_sub_part_words(param_7 + iVar12,param_3,iVar11,iVar13,-param_6);
    local_34 = 0;
    break;
  case -3:
  case -1:
  case 0:
  case 1:
  case 3:
    if ((iVar12 != 8 || param_5 != 0) || (param_6 != 0)) {
      local_34 = 0;
      memset(puVar8,0,param_4 << 2);
      goto LAB_001c264e;
    }
    local_34 = param_6;
    memset(puVar8,0,0x40);
    goto LAB_001c2494;
  case -2:
    bn_sub_part_words(param_7,iVar10,param_2,iVar1,param_5);
    local_34 = 1;
    bn_sub_part_words(param_7 + iVar12,iVar11,param_3,iVar13,param_6);
    break;
  default:
    local_34 = 0;
  }
  if ((iVar12 != 8 || param_5 != 0) || (param_6 != 0)) {
    bn_mul_recursive(puVar8,param_7,param_7 + iVar12,iVar12,0,0,puVar8 + param_4);
LAB_001c264e:
    bn_mul_recursive(param_1,param_2,param_3,iVar12,0,0,puVar8 + param_4);
    bn_mul_recursive(param_1 + param_4,iVar10,iVar11,iVar12,param_5,param_6,puVar8 + param_4);
  }
  else {
    bn_mul_comba8(puVar8,param_7,param_7 + iVar12);
LAB_001c2494:
    bn_mul_comba8(param_1,param_2,param_3);
    bn_mul_comba8(param_1 + param_4,iVar10,iVar11);
  }
  uVar4 = bn_add_words(param_7,param_1,param_1 + param_4,param_4);
  if (local_34 == 0) {
    uVar5 = bn_add_words(puVar8,puVar8,param_7,param_4);
  }
  else {
    uVar5 = bn_sub_words(puVar8,param_7,puVar8,param_4);
    uVar5 = -uVar5;
  }
  uVar6 = bn_add_words(param_1 + iVar12,param_1 + iVar12,puVar8,param_4);
  uVar7 = uVar6 + uVar4 + uVar5;
  if (uVar7 != 0) {
    param_4 = param_4 + iVar12;
    uVar9 = param_1[param_4];
    puVar8 = param_1 + param_4;
    param_1[param_4] = uVar7 + uVar9;
    if (CARRY4(uVar7,uVar9)) {
      do {
        puVar8 = puVar8 + 1;
        uVar4 = *puVar8;
        *puVar8 = uVar4 + 1;
      } while (uVar4 + 1 == 0);
      return;
    }
  }
  return;
}
