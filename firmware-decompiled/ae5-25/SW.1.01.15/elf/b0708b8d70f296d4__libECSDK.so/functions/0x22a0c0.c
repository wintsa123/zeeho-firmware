// 功能：实现 DES_ncbc_encrypt：转换、编码或序列化数据；调用 HintPreloadData、DES_encrypt1，操作全局量 LAB_0022a636、LAB_0022a624，按多分支选择处理路径，包含循环遍历。
// 名称：DES_ncbc_encrypt
// 地址：0x22a0c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_ncbc_encrypt(uchar *input,uchar *output,long length,DES_key_schedule *schedule,
                     DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  uchar *puVar2;
  uchar *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *local_48;
  uint *local_44;
  uint *local_40;
  uint local_30;
  uint local_2c;

  uVar12 = length - 8;
  local_30 = *(uint *)*ivec;
  uVar6 = *(uint *)(*ivec + 4);
  local_44 = (uint *)output;
  local_40 = (uint *)input;
  if (enc == 0) {
    if ((int)uVar12 < 0) {
      uVar5 = local_30;
    }
    else {
      uVar11 = uVar12;
      puVar8 = (uint *)output;
      if (length < 0x28) {
        puVar10 = (uint *)input;
      }
      else {
        uVar5 = local_30;
        puVar7 = (uint *)input;
        do {
          uVar14 = puVar7[1];
          uVar13 = *puVar7;
          uVar11 = uVar11 - 0x20;
          puVar10 = puVar7 + 8;
          HintPreloadData(puVar7 + 0xf);
          local_30 = uVar13;
          local_2c = uVar14;
          DES_encrypt1(&local_30,schedule,0);
          HintPreloadData(puVar8 + 0xf);
          uVar5 = uVar5 ^ local_30;
          uVar6 = uVar6 ^ local_2c;
          *puVar8 = uVar5 & 0xff | (uVar5 >> 8 & 0xff) << 8 | (uVar5 >> 0x10 & 0xff) << 0x10 |
                    uVar5 & 0xff000000;
          puVar8[1] = uVar6 & 0xff | (uVar6 >> 8 & 0xff) << 8 | (uVar6 >> 0x10 & 0xff) << 0x10 |
                      uVar6 & 0xff000000;
          uVar5 = puVar7[2];
          uVar6 = puVar7[3];
          local_30 = uVar5;
          local_2c = uVar6;
          DES_encrypt1(&local_30,schedule,0);
          uVar13 = uVar13 ^ local_30;
          uVar14 = uVar14 ^ local_2c;
          puVar8[2] = uVar13 & 0xff | (uVar13 >> 8 & 0xff) << 8 | (uVar13 >> 0x10 & 0xff) << 0x10 |
                      uVar13 & 0xff000000;
          puVar8[3] = uVar14 & 0xff | (uVar14 >> 8 & 0xff) << 8 | (uVar14 >> 0x10 & 0xff) << 0x10 |
                      uVar14 & 0xff000000;
          uVar13 = puVar7[4];
          uVar14 = puVar7[5];
          local_30 = uVar13;
          local_2c = uVar14;
          DES_encrypt1(&local_30,schedule,0);
          uVar5 = uVar5 ^ local_30;
          uVar6 = uVar6 ^ local_2c;
          puVar8[4] = uVar5 & 0xff | (uVar5 >> 8 & 0xff) << 8 | (uVar5 >> 0x10 & 0xff) << 0x10 |
                      uVar5 & 0xff000000;
          puVar8[5] = uVar6 & 0xff | (uVar6 >> 8 & 0xff) << 8 | (uVar6 >> 0x10 & 0xff) << 0x10 |
                      uVar6 & 0xff000000;
          uVar5 = puVar7[6];
          uVar6 = puVar7[7];
          local_30 = uVar5;
          local_2c = uVar6;
          DES_encrypt1(&local_30,schedule,0);
          uVar13 = uVar13 ^ local_30;
          uVar14 = uVar14 ^ local_2c;
          puVar8[6] = uVar13 & 0xff | (uVar13 >> 8 & 0xff) << 8 | (uVar13 >> 0x10 & 0xff) << 0x10 |
                      uVar13 & 0xff000000;
          puVar8[7] = uVar14 & 0xff | (uVar14 >> 8 & 0xff) << 8 | (uVar14 >> 0x10 & 0xff) << 0x10 |
                      uVar14 & 0xff000000;
          puVar8 = puVar8 + 8;
          puVar7 = puVar10;
        } while (uVar11 != (length - 0x28U & 0x1f));
        local_30 = uVar5;
      }
      local_48 = &local_30;
      uVar13 = local_30;
      uVar14 = uVar6;
      do {
        uVar5 = *puVar10;
        uVar6 = puVar10[1];
        puVar10 = puVar10 + 2;
        local_30 = uVar5;
        local_2c = uVar6;
        DES_encrypt1(local_48,schedule,0);
        uVar11 = uVar11 - 8;
        local_30 = local_30 ^ uVar13;
        uVar14 = uVar14 ^ local_2c;
        *puVar8 = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 | (local_30 >> 0x10 & 0xff) << 0x10
                  | local_30 & 0xff000000;
        puVar8[1] = uVar14 & 0xff | (uVar14 >> 8 & 0xff) << 8 | (uVar14 >> 0x10 & 0xff) << 0x10 |
                    uVar14 & 0xff000000;
        uVar13 = uVar5;
        puVar8 = puVar8 + 2;
        uVar14 = uVar6;
      } while (-1 < (int)uVar11);
      uVar11 = uVar12 >> 3;
      uVar12 = length + -0x10 + uVar11 * -8;
      iVar4 = (uVar11 + 1) * 8;
      local_40 = (uint *)(input + iVar4);
      local_44 = (uint *)(output + iVar4);
    }
    uVar11 = uVar6;
    uVar13 = uVar5;
    if (uVar12 == 0xfffffff8) goto LAB_0022a636;
    uVar13 = *local_40;
    uVar11 = local_40[1];
    local_30 = uVar13;
    local_2c = uVar11;
    DES_encrypt1(&local_30,schedule,0);
    puVar2 = (uchar *)((int)local_44 + uVar12 + 8);
    uVar5 = uVar5 ^ local_30;
    uVar6 = uVar6 ^ local_2c;
    switch(uVar12) {
    case 0xfffffff9:
      goto switchD_0022a5ee_caseD_fffffff9;
    case 0xfffffffa:
      puVar3 = puVar2;
      goto LAB_0022a624;
    case 0xfffffffb:
      goto switchD_0022a5ee_caseD_fffffffb;
    case 0xfffffffc:
      puVar3 = puVar2;
      goto LAB_0022a610;
    case 0xfffffffd:
      goto switchD_0022a5ee_caseD_fffffffd;
    case 0xfffffffe:
      puVar3 = puVar2;
      break;
    case 0xffffffff:
      puVar2[-1] = (uchar)(uVar6 >> 0x10);
      puVar3 = puVar2 + -1;
      break;
    default:
      goto LAB_0022a636;
    }
    puVar2 = puVar3 + -1;
    puVar3[-1] = (uchar)(uVar6 >> 8);
switchD_0022a5ee_caseD_fffffffd:
    puVar2[-1] = (uchar)uVar6;
    puVar3 = puVar2 + -1;
LAB_0022a610:
    puVar2 = puVar3 + -1;
    puVar3[-1] = (uchar)(uVar5 >> 0x18);
switchD_0022a5ee_caseD_fffffffb:
    puVar2[-1] = (uchar)(uVar5 >> 0x10);
    puVar3 = puVar2 + -1;
LAB_0022a624:
    puVar2 = puVar3 + -1;
    puVar3[-1] = (uchar)(uVar5 >> 8);
switchD_0022a5ee_caseD_fffffff9:
    puVar2[-1] = (uchar)uVar5;
LAB_0022a636:
    (*ivec)[0] = (uchar)uVar13;
    (*ivec)[4] = (uchar)uVar11;
    (*ivec)[1] = (uchar)(uVar13 >> 8);
    (*ivec)[2] = (uchar)(uVar13 >> 0x10);
    (*ivec)[3] = (uchar)(uVar13 >> 0x18);
    (*ivec)[5] = (uchar)(uVar11 >> 8);
    (*ivec)[6] = (uchar)(uVar11 >> 0x10);
    (*ivec)[7] = (uchar)(uVar11 >> 0x18);
    return;
  }
  local_2c = uVar6;
  if (-1 < (int)uVar12) {
    uVar5 = uVar12;
    if (length < 0x28) {
      puVar8 = (uint *)output;
      puVar10 = (uint *)input;
    }
    else {
      puVar7 = (uint *)output;
      puVar9 = (uint *)input;
      do {
        HintPreloadData(puVar7 + 0xf);
        uVar5 = uVar5 - 0x20;
        local_2c = local_2c ^ puVar9[1];
        local_30 = local_30 ^ *puVar9;
        HintPreloadData(puVar9 + 0xf);
        puVar10 = puVar9 + 8;
        puVar8 = puVar7 + 8;
        DES_encrypt1(&local_30,schedule,1);
        *puVar7 = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 | (local_30 >> 0x10 & 0xff) << 0x10
                  | local_30 & 0xff000000;
        puVar7[1] = local_2c & 0xff | (local_2c >> 8 & 0xff) << 8 |
                    (local_2c >> 0x10 & 0xff) << 0x10 | local_2c & 0xff000000;
        local_30 = local_30 ^ puVar9[2];
        local_2c = local_2c ^ puVar9[3];
        DES_encrypt1(&local_30,schedule,1);
        puVar7[2] = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 |
                    (local_30 >> 0x10 & 0xff) << 0x10 | local_30 & 0xff000000;
        puVar7[3] = local_2c & 0xff | (local_2c >> 8 & 0xff) << 8 |
                    (local_2c >> 0x10 & 0xff) << 0x10 | local_2c & 0xff000000;
        local_30 = puVar9[4] ^ local_30;
        local_2c = puVar9[5] ^ local_2c;
        DES_encrypt1(&local_30,schedule,1);
        puVar7[4] = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 |
                    (local_30 >> 0x10 & 0xff) << 0x10 | local_30 & 0xff000000;
        puVar7[5] = local_2c & 0xff | (local_2c >> 8 & 0xff) << 8 |
                    (local_2c >> 0x10 & 0xff) << 0x10 | local_2c & 0xff000000;
        local_2c = local_2c ^ puVar9[7];
        local_30 = puVar9[6] ^ local_30;
        DES_encrypt1(&local_30,schedule,1);
        puVar7[6] = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 |
                    (local_30 >> 0x10 & 0xff) << 0x10 | local_30 & 0xff000000;
        puVar7[7] = local_2c & 0xff | (local_2c >> 8 & 0xff) << 8 |
                    (local_2c >> 0x10 & 0xff) << 0x10 | local_2c & 0xff000000;
        puVar7 = puVar8;
        puVar9 = puVar10;
      } while ((length - 0x28U & 0x1f) != uVar5);
      uVar6 = local_2c;
    }
    do {
      local_30 = local_30 ^ *puVar10;
      local_2c = uVar6 ^ puVar10[1];
      DES_encrypt1(&local_30,schedule,1);
      uVar5 = uVar5 - 8;
      *puVar8 = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 | (local_30 >> 0x10 & 0xff) << 0x10 |
                local_30 & 0xff000000;
      puVar8[1] = local_2c & 0xff | (local_2c >> 8 & 0xff) << 8 | (local_2c >> 0x10 & 0xff) << 0x10
                  | local_2c & 0xff000000;
      uVar6 = local_2c;
      puVar8 = puVar8 + 2;
      puVar10 = puVar10 + 2;
    } while (-1 < (int)uVar5);
    uVar6 = uVar12 >> 3;
    uVar12 = length + -0x10 + uVar6 * -8;
    iVar4 = (uVar6 + 1) * 8;
    local_40 = (uint *)(input + iVar4);
    local_44 = (uint *)(output + iVar4);
  }
  if (uVar12 == 0xfffffff8) {
    uVar13 = local_30 & 0xff;
    uVar5 = (local_30 & 0xffff) >> 8;
    uVar6 = (local_30 & 0xffffff) >> 0x10;
    uVar14 = local_2c & 0xff;
    uVar12 = (local_2c & 0xffff) >> 8;
    local_30 = local_30 >> 0x18;
    uVar11 = (local_2c & 0xffffff) >> 0x10;
    local_2c = local_2c >> 0x18;
    goto LAB_0022a6fc;
  }
  puVar2 = (uchar *)((int)local_40 + uVar12 + 8);
  switch(uVar12) {
  case 0xfffffff9:
    uVar6 = 0;
    goto LAB_0022a69c;
  case 0xfffffffa:
    uVar6 = 0;
    goto LAB_0022a692;
  case 0xfffffffb:
    uVar6 = 0;
    goto LAB_0022a688;
  case 0xfffffffc:
    goto switchD_0022a350_caseD_fffffffc;
  case 0xfffffffd:
    uVar6 = 0;
    goto LAB_0022a676;
  case 0xfffffffe:
    uVar6 = 0;
    break;
  case 0xffffffff:
    pbVar1 = puVar2 + -1;
    puVar2 = puVar2 + -1;
    uVar6 = (uint)*pbVar1 << 0x10;
    break;
  default:
    goto switchD_0022a350_default;
  }
  pbVar1 = puVar2 + -1;
  puVar2 = puVar2 + -1;
  uVar6 = uVar6 | (uint)*pbVar1 << 8;
LAB_0022a676:
  pbVar1 = puVar2 + -1;
  puVar2 = puVar2 + -1;
  local_2c = local_2c ^ (uVar6 | *pbVar1);
switchD_0022a350_caseD_fffffffc:
  pbVar1 = puVar2 + -1;
  puVar2 = puVar2 + -1;
  uVar6 = (uint)*pbVar1 << 0x18;
LAB_0022a688:
  pbVar1 = puVar2 + -1;
  puVar2 = puVar2 + -1;
  uVar6 = uVar6 | (uint)*pbVar1 << 0x10;
LAB_0022a692:
  pbVar1 = puVar2 + -1;
  puVar2 = puVar2 + -1;
  uVar6 = uVar6 | (uint)*pbVar1 << 8;
LAB_0022a69c:
  local_30 = local_30 ^ (uVar6 | puVar2[-1]);
switchD_0022a350_default:
  DES_encrypt1(&local_30,schedule,1);
  uVar12 = (local_2c & 0xffff) >> 8;
  uVar11 = (local_2c & 0xffffff) >> 0x10;
  uVar14 = local_2c & 0xff;
  uVar5 = (local_30 & 0xffff) >> 8;
  uVar13 = local_30 & 0xff;
  uVar6 = (local_30 & 0xffffff) >> 0x10;
  local_2c = local_2c >> 0x18;
  local_30 = local_30 >> 0x18;
  *local_44 = uVar13 | uVar5 << 8 | uVar6 << 0x10 | local_30 << 0x18;
  local_44[1] = uVar14 | uVar12 << 8 | uVar11 << 0x10 | local_2c << 0x18;
LAB_0022a6fc:
  *(uint *)*ivec = uVar13 | uVar5 << 8 | uVar6 << 0x10 | local_30 << 0x18;
  *(uint *)(*ivec + 4) = uVar14 | uVar12 << 8 | uVar11 << 0x10 | local_2c << 0x18;
  return;
}
