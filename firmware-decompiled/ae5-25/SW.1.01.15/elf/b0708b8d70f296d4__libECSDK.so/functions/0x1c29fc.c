// 功能：实现 bn_mul_part_recursive：处理相关业务逻辑；调用 bn_mul_normal、bn_cmp_part_words、bn_sub_part_words、bn_mul_comba8、bn_mul_recursive，操作全局量 LAB_001c2b64，按多分支选择处理路径，包含循环遍历。
// 名称：bn_mul_part_recursive
// 地址：0x1c29fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_mul_part_recursive
               (ulong *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
               ulong *param_7)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  ulong *puVar10;
  ulong *bp;
  int iVar11;
  ulong *puVar12;
  uint uVar13;
  int iVar14;
  ulong *rp;

  if (param_4 < 8) {
    bn_mul_normal(param_1,param_2,param_5 + param_4,param_3);
    return;
  }
  iVar9 = param_2 + param_4 * 4;
  iVar14 = param_3 + param_4 * 4;
  iVar11 = param_6 - param_4;
  iVar3 = bn_cmp_part_words();
  iVar4 = bn_cmp_part_words(iVar14,param_3,param_6,iVar11);
  puVar10 = param_7 + param_4;
  switch(iVar4 + iVar3 * 3) {
  case 3:
  case 4:
    bVar2 = false;
    bn_sub_part_words(param_7,param_2,iVar9,param_5,param_4 - param_5);
    bn_sub_part_words(puVar10,iVar14,param_3,param_6,iVar11);
    break;
  case -4:
    bn_sub_part_words(param_7,iVar9,param_2,param_5,param_5 - param_4);
    bn_sub_part_words(puVar10,param_3,iVar14,param_6,param_4 - param_6);
    bVar2 = false;
    break;
  case -3:
  case -2:
    bn_sub_part_words(param_7,iVar9,param_2,param_5,param_5 - param_4);
    bVar2 = true;
    bn_sub_part_words(puVar10,iVar14,param_3,param_6,iVar11);
    break;
  case -1:
  case 0:
  case 1:
  case 2:
    bVar2 = true;
    bn_sub_part_words(param_7,param_2,iVar9,param_5,param_4 - param_5);
    bn_sub_part_words(puVar10,param_3,iVar14,param_6,param_4 - param_6);
    break;
  default:
    bVar2 = false;
  }
  iVar3 = param_4 * 2;
  bp = param_1 + param_4 * 2;
  rp = puVar10 + param_4;
  if (param_4 == 8) {
    bn_mul_comba8(param_7 + 0x10,param_7,puVar10);
    bn_mul_comba8(param_1,param_2,param_3);
    bn_mul_normal(param_1 + 0x10,iVar9,param_5,iVar14,param_6);
    iVar4 = 0x10 - param_5;
    param_5 = param_5 + 0x10;
  }
  else {
    puVar12 = rp + param_4 * 2;
    iVar4 = param_4 >> 1;
    bn_mul_recursive(rp,param_7,puVar10,param_4,0,0,puVar12);
    bn_mul_recursive(param_1,param_2,param_3,param_4,0,0,puVar12);
    if (param_6 < param_5) {
      iVar11 = param_5 - iVar4;
    }
    else {
      iVar11 = param_6 - iVar4;
    }
    if (iVar11 == 0) {
      bn_mul_recursive(bp,iVar9,iVar14,iVar4,param_5 - iVar4,param_6 - iVar4,puVar12);
      memset(param_1 + iVar4 * 2 + iVar3,0,(iVar3 + iVar4 * -2) * 4);
      goto LAB_001c2b64;
    }
    if (iVar11 < 1) {
      memset(bp,0,param_4 * 8);
      iVar11 = param_5;
      if (param_5 < 0x10) {
        iVar11 = param_6;
      }
      if (iVar11 < 0x10) {
        bn_mul_normal(bp,iVar9,param_5,iVar14,param_6);
      }
      else {
        do {
          iVar4 = iVar4 / 2;
          iVar11 = param_6 - iVar4;
          iVar1 = param_6;
          if (param_6 <= iVar4) {
            iVar11 = param_5 - iVar4;
            iVar1 = param_5;
          }
          if (iVar1 != iVar4 && iVar11 < 0 == SBORROW4(iVar1,iVar4)) {
            bn_mul_part_recursive(bp,iVar9,iVar14,iVar4,param_5 - iVar4,param_6 - iVar4,puVar12);
            goto LAB_001c2b64;
          }
        } while (param_6 != iVar4 && param_5 != iVar4);
        bn_mul_recursive(bp,iVar9,iVar14,iVar4,param_5 - iVar4,param_6 - iVar4,puVar12);
      }
      goto LAB_001c2b64;
    }
    bn_mul_part_recursive(bp,iVar9,iVar14,iVar4,param_5 - iVar4,param_6 - iVar4,puVar12);
    iVar4 = iVar3 - param_5;
    param_5 = param_5 + iVar3;
  }
  memset(param_1 + param_5 + param_6,0,(iVar4 - param_6) * 4);
LAB_001c2b64:
  uVar5 = bn_add_words(param_7,param_1,bp,iVar3);
  if (bVar2) {
    uVar6 = bn_sub_words(rp,param_7,rp,iVar3);
    uVar6 = -uVar6;
  }
  else {
    uVar6 = bn_add_words(rp,rp,param_7,iVar3);
  }
  uVar7 = bn_add_words(param_1 + param_4,param_1 + param_4,rp,iVar3);
  uVar8 = uVar7 + uVar5 + uVar6;
  if (uVar8 != 0) {
    uVar13 = param_1[param_4 * 3];
    puVar10 = param_1 + param_4 * 3;
    param_1[param_4 * 3] = uVar8 + uVar13;
    if (CARRY4(uVar8,uVar13)) {
      do {
        puVar10 = puVar10 + 1;
        uVar5 = *puVar10;
        *puVar10 = uVar5 + 1;
      } while (uVar5 + 1 == 0);
    }
  }
  return;
}
