// 功能：实现 DES_ede3_cbc_encrypt：转换、编码或序列化数据；调用 HintPreloadData、DES_decrypt3、DES_encrypt3，操作全局量 LAB_0022ad04、LAB_0022acf2，按多分支选择处理路径，包含循环遍历。
// 名称：DES_ede3_cbc_encrypt
// 地址：0x22a788
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_ede3_cbc_encrypt
               (uchar *input,uchar *output,long length,DES_key_schedule *ks1,DES_key_schedule *ks2,
               DES_key_schedule *ks3,DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  uchar *puVar2;
  uchar *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_50;
  uint *local_48;
  uint *local_44;
  uint *local_40;
  uint local_30;
  uint local_2c;

  uVar11 = length - 8;
  local_30 = *(uint *)*ivec;
  local_2c = *(uint *)(*ivec + 4);
  local_44 = (uint *)output;
  local_40 = (uint *)input;
  if (enc == 0) {
    if ((int)uVar11 < 0) {
      uVar5 = local_2c;
      uVar12 = local_30;
    }
    else {
      local_50 = uVar11;
      if (length < 0x28) {
        puVar7 = (uint *)output;
        puVar9 = (uint *)input;
      }
      else {
        uVar5 = local_2c;
        uVar12 = local_30;
        puVar6 = (uint *)output;
        puVar8 = (uint *)input;
        do {
          uVar10 = puVar8[1];
          uVar13 = *puVar8;
          puVar9 = puVar8 + 8;
          HintPreloadData(puVar8 + 0xd);
          local_50 = local_50 - 0x20;
          HintPreloadData(puVar6 + 0xd);
          local_30 = uVar13;
          local_2c = uVar10;
          DES_decrypt3(&local_30,ks1,ks2,ks3);
          uVar5 = uVar5 ^ local_2c;
          uVar12 = uVar12 ^ local_30;
          *puVar6 = uVar12 & 0xff | (uVar12 >> 8 & 0xff) << 8 | (uVar12 >> 0x10 & 0xff) << 0x10 |
                    uVar12 & 0xff000000;
          puVar6[1] = uVar5 & 0xff | (uVar5 >> 8 & 0xff) << 8 | (uVar5 >> 0x10 & 0xff) << 0x10 |
                      uVar5 & 0xff000000;
          uVar12 = puVar8[2];
          uVar5 = puVar8[3];
          local_30 = uVar12;
          local_2c = uVar5;
          DES_decrypt3(&local_30,ks1,ks2,ks3);
          uVar13 = uVar13 ^ local_30;
          uVar10 = uVar10 ^ local_2c;
          puVar6[2] = uVar13 & 0xff | (uVar13 >> 8 & 0xff) << 8 | (uVar13 >> 0x10 & 0xff) << 0x10 |
                      uVar13 & 0xff000000;
          puVar6[3] = uVar10 & 0xff | (uVar10 >> 8 & 0xff) << 8 | (uVar10 >> 0x10 & 0xff) << 0x10 |
                      uVar10 & 0xff000000;
          uVar13 = puVar8[4];
          uVar10 = puVar8[5];
          local_30 = uVar13;
          local_2c = uVar10;
          DES_decrypt3(&local_30,ks1,ks2,ks3);
          uVar12 = uVar12 ^ local_30;
          uVar5 = uVar5 ^ local_2c;
          puVar6[4] = uVar12 & 0xff | (uVar12 >> 8 & 0xff) << 8 | (uVar12 >> 0x10 & 0xff) << 0x10 |
                      uVar12 & 0xff000000;
          puVar6[5] = uVar5 & 0xff | (uVar5 >> 8 & 0xff) << 8 | (uVar5 >> 0x10 & 0xff) << 0x10 |
                      uVar5 & 0xff000000;
          uVar12 = puVar8[6];
          uVar5 = puVar8[7];
          local_30 = uVar12;
          local_2c = uVar5;
          DES_decrypt3(&local_30,ks1,ks2,ks3);
          uVar10 = uVar10 ^ local_2c;
          local_30 = local_30 ^ uVar13;
          puVar6[6] = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 |
                      (local_30 >> 0x10 & 0xff) << 0x10 | local_30 & 0xff000000;
          puVar7 = puVar6 + 8;
          puVar6[7] = uVar10 & 0xff | (uVar10 >> 8 & 0xff) << 8 | (uVar10 >> 0x10 & 0xff) << 0x10 |
                      uVar10 & 0xff000000;
          puVar6 = puVar7;
          puVar8 = puVar9;
        } while (local_50 != (length - 0x28U & 0x1f));
        local_2c = uVar5;
        local_30 = uVar12;
      }
      local_48 = &local_30;
      uVar10 = local_2c;
      uVar13 = local_30;
      do {
        uVar12 = *puVar9;
        uVar5 = puVar9[1];
        puVar9 = puVar9 + 2;
        local_30 = uVar12;
        local_2c = uVar5;
        DES_decrypt3(local_48,ks1,ks2,ks3);
        local_50 = local_50 - 8;
        uVar10 = uVar10 ^ local_2c;
        local_30 = local_30 ^ uVar13;
        *puVar7 = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 | (local_30 >> 0x10 & 0xff) << 0x10
                  | local_30 & 0xff000000;
        puVar7[1] = uVar10 & 0xff | (uVar10 >> 8 & 0xff) << 8 | (uVar10 >> 0x10 & 0xff) << 0x10 |
                    uVar10 & 0xff000000;
        uVar10 = uVar5;
        puVar7 = puVar7 + 2;
        uVar13 = uVar12;
      } while (-1 < (int)local_50);
      uVar10 = uVar11 >> 3;
      uVar11 = length + -0x10 + uVar10 * -8;
      iVar4 = (uVar10 + 1) * 8;
      local_40 = (uint *)(input + iVar4);
      local_44 = (uint *)(output + iVar4);
    }
    uVar10 = uVar5;
    uVar13 = uVar12;
    if (uVar11 == 0xfffffff8) goto LAB_0022ad04;
    uVar13 = *local_40;
    uVar10 = local_40[1];
    local_30 = uVar13;
    local_2c = uVar10;
    DES_decrypt3(&local_30,ks1,ks2,ks3);
    puVar2 = (uchar *)((int)local_44 + uVar11 + 8);
    local_30 = local_30 ^ uVar12;
    uVar5 = uVar5 ^ local_2c;
    puVar3 = puVar2;
    switch(uVar11) {
    case 0xfffffff9:
      goto switchD_0022acbc_caseD_fffffff9;
    case 0xfffffffa:
      goto LAB_0022acf2;
    case 0xfffffffb:
      goto switchD_0022acbc_caseD_fffffffb;
    case 0xfffffffc:
      goto LAB_0022acde;
    case 0xfffffffd:
      goto switchD_0022acbc_caseD_fffffffd;
    case 0xfffffffe:
      break;
    case 0xffffffff:
      puVar2[-1] = (uchar)(uVar5 >> 0x10);
      puVar2 = puVar2 + -1;
      break;
    default:
      goto LAB_0022ad04;
    }
    puVar3 = puVar2 + -1;
    puVar2[-1] = (uchar)(uVar5 >> 8);
switchD_0022acbc_caseD_fffffffd:
    puVar2 = puVar3 + -1;
    puVar3[-1] = (uchar)uVar5;
LAB_0022acde:
    puVar3 = puVar2 + -1;
    puVar2[-1] = (uchar)(local_30 >> 0x18);
switchD_0022acbc_caseD_fffffffb:
    puVar2 = puVar3 + -1;
    puVar3[-1] = (uchar)(local_30 >> 0x10);
LAB_0022acf2:
    puVar3 = puVar2 + -1;
    puVar2[-1] = (uchar)(local_30 >> 8);
switchD_0022acbc_caseD_fffffff9:
    puVar3[-1] = (uchar)local_30;
LAB_0022ad04:
    (*ivec)[0] = (uchar)uVar13;
    (*ivec)[4] = (uchar)uVar10;
    (*ivec)[1] = (uchar)(uVar13 >> 8);
    (*ivec)[2] = (uchar)(uVar13 >> 0x10);
    (*ivec)[3] = (uchar)(uVar13 >> 0x18);
    (*ivec)[5] = (uchar)(uVar10 >> 8);
    (*ivec)[6] = (uchar)(uVar10 >> 0x10);
    (*ivec)[7] = (uchar)(uVar10 >> 0x18);
    return;
  }
  if (-1 < (int)uVar11) {
    uVar5 = uVar11;
    if (length < 0x28) {
      puVar7 = (uint *)output;
      puVar9 = (uint *)input;
    }
    else {
      puVar6 = (uint *)output;
      puVar8 = (uint *)input;
      do {
        HintPreloadData(puVar6 + 0xd);
        uVar5 = uVar5 - 0x20;
        local_2c = local_2c ^ puVar8[1];
        local_30 = *puVar8 ^ local_30;
        HintPreloadData(puVar8 + 0xd);
        puVar9 = puVar8 + 8;
        DES_encrypt3(&local_30,ks1,ks2,ks3);
        puVar6[1] = local_2c & 0xff | (local_2c >> 8 & 0xff) << 8 |
                    (local_2c >> 0x10 & 0xff) << 0x10 | local_2c & 0xff000000;
        *puVar6 = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 | (local_30 >> 0x10 & 0xff) << 0x10
                  | local_30 & 0xff000000;
        local_30 = local_30 ^ puVar8[2];
        local_2c = local_2c ^ puVar8[3];
        DES_encrypt3(&local_30,ks1,ks2,ks3);
        puVar6[3] = local_2c & 0xff | (local_2c >> 8 & 0xff) << 8 |
                    (local_2c >> 0x10 & 0xff) << 0x10 | local_2c & 0xff000000;
        puVar6[2] = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 |
                    (local_30 >> 0x10 & 0xff) << 0x10 | local_30 & 0xff000000;
        local_30 = puVar8[4] ^ local_30;
        local_2c = puVar8[5] ^ local_2c;
        DES_encrypt3(&local_30,ks1,ks2,ks3);
        puVar6[5] = local_2c & 0xff | (local_2c >> 8 & 0xff) << 8 |
                    (local_2c >> 0x10 & 0xff) << 0x10 | local_2c & 0xff000000;
        puVar6[4] = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 |
                    (local_30 >> 0x10 & 0xff) << 0x10 | local_30 & 0xff000000;
        local_30 = puVar8[6] ^ local_30;
        local_2c = puVar8[7] ^ local_2c;
        DES_encrypt3(&local_30,ks1,ks2,ks3);
        puVar6[6] = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 |
                    (local_30 >> 0x10 & 0xff) << 0x10 | local_30 & 0xff000000;
        puVar7 = puVar6 + 8;
        puVar6[7] = local_2c & 0xff | (local_2c >> 8 & 0xff) << 8 |
                    (local_2c >> 0x10 & 0xff) << 0x10 | local_2c & 0xff000000;
        puVar6 = puVar7;
        puVar8 = puVar9;
      } while ((length - 0x28U & 0x1f) != uVar5);
    }
    local_48 = &local_30;
    do {
      puVar6 = puVar9 + 1;
      uVar12 = *puVar9;
      puVar9 = puVar9 + 2;
      local_30 = uVar12 ^ local_30;
      local_2c = local_2c ^ *puVar6;
      DES_encrypt3(local_48,ks1,ks2,ks3);
      uVar5 = uVar5 - 8;
      *puVar7 = local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 | (local_30 >> 0x10 & 0xff) << 0x10 |
                local_30 & 0xff000000;
      puVar7[1] = local_2c & 0xff | (local_2c >> 8 & 0xff) << 8 | (local_2c >> 0x10 & 0xff) << 0x10
                  | local_2c & 0xff000000;
      puVar7 = puVar7 + 2;
    } while (-1 < (int)uVar5);
    uVar5 = uVar11 >> 3;
    uVar11 = length + -0x10 + uVar5 * -8;
    iVar4 = (uVar5 + 1) * 8;
    local_40 = (uint *)(input + iVar4);
    local_44 = (uint *)(output + iVar4);
  }
  if (uVar11 == 0xfffffff8) {
    uVar13 = local_30 & 0xff;
    uVar12 = (local_30 & 0xffff) >> 8;
    uVar11 = (local_30 & 0xffffff) >> 0x10;
    uVar14 = local_2c & 0xff;
    uVar5 = (local_2c & 0xffff) >> 8;
    local_30 = local_30 >> 0x18;
    uVar10 = (local_2c & 0xffffff) >> 0x10;
    local_2c = local_2c >> 0x18;
    goto LAB_0022adcc;
  }
  puVar2 = (uchar *)((int)local_40 + uVar11 + 8);
  switch(uVar11) {
  case 0xfffffff9:
    uVar11 = 0;
    goto LAB_0022ad6a;
  case 0xfffffffa:
    uVar11 = 0;
    goto LAB_0022ad60;
  case 0xfffffffb:
    uVar11 = 0;
    goto LAB_0022ad56;
  case 0xfffffffc:
    goto switchD_0022aa24_caseD_fffffffc;
  case 0xfffffffd:
    uVar11 = 0;
    goto LAB_0022ad44;
  case 0xfffffffe:
    uVar11 = 0;
    break;
  case 0xffffffff:
    pbVar1 = puVar2 + -1;
    puVar2 = puVar2 + -1;
    uVar11 = (uint)*pbVar1 << 0x10;
    break;
  default:
    goto switchD_0022aa24_default;
  }
  pbVar1 = puVar2 + -1;
  puVar2 = puVar2 + -1;
  uVar11 = uVar11 | (uint)*pbVar1 << 8;
LAB_0022ad44:
  pbVar1 = puVar2 + -1;
  puVar2 = puVar2 + -1;
  local_2c = local_2c ^ (uVar11 | *pbVar1);
switchD_0022aa24_caseD_fffffffc:
  pbVar1 = puVar2 + -1;
  puVar2 = puVar2 + -1;
  uVar11 = (uint)*pbVar1 << 0x18;
LAB_0022ad56:
  pbVar1 = puVar2 + -1;
  puVar2 = puVar2 + -1;
  uVar11 = uVar11 | (uint)*pbVar1 << 0x10;
LAB_0022ad60:
  pbVar1 = puVar2 + -1;
  puVar2 = puVar2 + -1;
  uVar11 = uVar11 | (uint)*pbVar1 << 8;
LAB_0022ad6a:
  local_30 = local_30 ^ (uVar11 | puVar2[-1]);
switchD_0022aa24_default:
  DES_encrypt3(&local_30,ks1,ks2,ks3);
  uVar5 = (local_2c & 0xffff) >> 8;
  uVar10 = (local_2c & 0xffffff) >> 0x10;
  uVar14 = local_2c & 0xff;
  uVar12 = (local_30 & 0xffff) >> 8;
  uVar13 = local_30 & 0xff;
  uVar11 = (local_30 & 0xffffff) >> 0x10;
  local_2c = local_2c >> 0x18;
  local_30 = local_30 >> 0x18;
  *local_44 = uVar13 | uVar12 << 8 | uVar11 << 0x10 | local_30 << 0x18;
  local_44[1] = uVar14 | uVar5 << 8 | uVar10 << 0x10 | local_2c << 0x18;
LAB_0022adcc:
  *(uint *)*ivec = uVar13 | uVar12 << 8 | uVar11 << 0x10 | local_30 << 0x18;
  *(uint *)(*ivec + 4) = uVar14 | uVar5 << 8 | uVar10 << 0x10 | local_2c << 0x18;
  return;
}
