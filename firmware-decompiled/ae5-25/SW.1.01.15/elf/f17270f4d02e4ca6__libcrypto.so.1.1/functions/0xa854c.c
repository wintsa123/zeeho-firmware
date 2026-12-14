// 功能：实现 DES_ede3_cbc_encrypt：转换、编码或序列化数据；调用 DES_decrypt3、DES_encrypt3，操作全局量 LAB_000a875a、LAB_000a874a，按多分支选择处理路径，包含循环遍历。
// 名称：DES_ede3_cbc_encrypt
// 地址：0xa854c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_ede3_cbc_encrypt
               (uchar *input,uchar *output,long length,DES_key_schedule *ks1,DES_key_schedule *ks2,
               DES_key_schedule *ks3,DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  DES_cblock auVar2;
  uchar uVar3;
  uchar uVar4;
  uint uVar5;
  uchar uVar6;
  uint uVar7;
  int iVar8;
  uchar *puVar9;
  uchar uVar10;
  uchar *puVar11;
  uchar uVar12;
  uint *puVar13;
  uchar uVar14;
  ulonglong *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uchar uVar19;
  ulonglong uVar20;
  uchar *local_54;
  uint *local_4c;
  long local_48;
  undefined8 local_30;

  uVar17 = *(uint *)*ivec;
  local_54 = output;
  local_4c = (uint *)input;
  local_48 = length;
  if (enc == 0) {
    uVar16 = *(uint *)(*ivec + 4);
    uVar7 = length - 8;
    if (-1 < (int)uVar7) {
      puVar9 = output + 8;
      puVar13 = (uint *)input;
      uVar5 = uVar16;
      uVar18 = uVar17;
      do {
        local_30 = *(ulonglong *)puVar13;
        uVar17 = *puVar13;
        puVar11 = puVar9 + 8;
        uVar16 = puVar13[1];
        DES_decrypt3((uint *)&local_30,ks1,ks2,ks3);
        local_30._0_4_ = (uint)local_30 ^ uVar18;
        puVar9[-8] = (uchar)(uint)local_30;
        local_30._4_4_ = local_30._4_4_ ^ uVar5;
        puVar9[-4] = (uchar)local_30._4_4_;
        puVar9[-5] = (uchar)((uint)local_30 >> 0x18);
        puVar9[-2] = (uchar)(local_30._4_4_ >> 0x10);
        puVar9[-6] = (uchar)((uint)local_30 >> 0x10);
        puVar9[-7] = (uchar)((uint)local_30 >> 8);
        puVar9[-3] = (uchar)(local_30._4_4_ >> 8);
        puVar9[-1] = (uchar)(local_30._4_4_ >> 0x18);
        puVar9 = puVar11;
        puVar13 = puVar13 + 2;
        uVar5 = uVar16;
        uVar18 = uVar17;
      } while (puVar11 != output + (uVar7 & 0xfffffff8) + 0x10);
      uVar5 = uVar7 >> 3;
      iVar8 = (uVar5 + 1) * 8;
      local_4c = (uint *)(input + iVar8);
      local_54 = output + iVar8;
      local_48 = uVar7 + uVar5 * -8;
      uVar7 = length + -0x10 + uVar5 * -8;
    }
    uVar5 = uVar16;
    uVar18 = uVar17;
    if (uVar7 == 0xfffffff8) goto LAB_000a875a;
    local_30 = *(ulonglong *)local_4c;
    uVar18 = *local_4c;
    uVar5 = local_4c[1];
    DES_decrypt3((uint *)&local_30,ks1,ks2,ks3);
    uVar17 = uVar17 ^ (uint)local_30;
    uVar16 = uVar16 ^ local_30._4_4_;
    local_54 = local_54 + uVar7 + 8;
    switch(local_48) {
    case 1:
      goto switchD_000a871c_caseD_1;
    case 2:
      puVar9 = local_54;
      goto LAB_000a874a;
    case 3:
      goto switchD_000a871c_caseD_3;
    case 4:
      puVar9 = local_54;
      break;
    case 7:
      local_54 = local_54 + -1;
      *local_54 = (uchar)(uVar16 >> 0x10);
    case 6:
      local_54 = local_54 + -1;
      *local_54 = (uchar)(uVar16 >> 8);
    case 5:
      local_54[-1] = (uchar)uVar16;
      puVar9 = local_54 + -1;
      break;
    default:
      goto LAB_000a875a;
    }
    local_54 = puVar9 + -1;
    puVar9[-1] = (uchar)(uVar17 >> 0x18);
switchD_000a871c_caseD_3:
    local_54[-1] = (uchar)(uVar17 >> 0x10);
    puVar9 = local_54 + -1;
LAB_000a874a:
    local_54 = puVar9 + -1;
    puVar9[-1] = (uchar)(uVar17 >> 8);
switchD_000a871c_caseD_1:
    local_54[-1] = (uchar)uVar17;
LAB_000a875a:
    (*ivec)[0] = (uchar)uVar18;
    (*ivec)[4] = (uchar)uVar5;
    (*ivec)[1] = (uchar)(uVar18 >> 8);
    (*ivec)[2] = (uchar)(uVar18 >> 0x10);
    (*ivec)[3] = (uchar)(uVar18 >> 0x18);
    (*ivec)[5] = (uchar)(uVar5 >> 8);
    (*ivec)[6] = (uchar)(uVar5 >> 0x10);
    (*ivec)[7] = (uchar)(uVar5 >> 0x18);
    return;
  }
  local_30._4_4_ = *(uint *)(*ivec + 4);
  uVar7 = length - 8;
  if (-1 < (int)uVar7) {
    puVar9 = output + 8;
    puVar15 = (ulonglong *)input;
    local_30._0_4_ = uVar17;
    do {
      puVar11 = puVar9 + 8;
      uVar20 = *puVar15;
      puVar15 = puVar15 + 1;
      local_30 = CONCAT44(local_30._4_4_,(uint)local_30) ^ uVar20;
      DES_encrypt3((uint *)&local_30,ks1,ks2,ks3);
      puVar9[-6] = (uchar)(local_30 >> 0x10);
      puVar9[-3] = (uchar)(local_30 >> 0x28);
      puVar9[-1] = (uchar)(local_30 >> 0x38);
      puVar9[-7] = (uchar)(local_30 >> 8);
      puVar9[-5] = (uchar)(local_30 >> 0x18);
      puVar9[-8] = (uchar)local_30;
      puVar9[-4] = (uchar)(local_30 >> 0x20);
      puVar9[-2] = (uchar)(local_30 >> 0x30);
      puVar9 = puVar11;
    } while (output + (uVar7 & 0xfffffff8) + 0x10 != puVar11);
    uVar17 = uVar7 >> 3;
    iVar8 = (uVar17 + 1) * 8;
    local_4c = (uint *)(input + iVar8);
    local_54 = output + iVar8;
    local_48 = uVar7 + uVar17 * -8;
    uVar7 = length + -0x10 + uVar17 * -8;
    uVar17 = (uint)local_30;
  }
  if (uVar7 == 0xfffffff8) {
    uVar14 = (uchar)uVar17;
    uVar12 = (uchar)(uVar17 >> 8);
    uVar10 = (uchar)(uVar17 >> 0x10);
    uVar3 = (uchar)local_30._4_4_;
    uVar19 = (uchar)(local_30._4_4_ >> 8);
    uVar4 = (uchar)(local_30._4_4_ >> 0x10);
    uVar6 = (uchar)(local_30._4_4_ >> 0x18);
    goto LAB_000a87f4;
  }
  puVar9 = (uchar *)((int)local_4c + uVar7 + 8);
  switch(local_48) {
  case 1:
    uVar7 = 0;
    goto LAB_000a87aa;
  case 2:
    uVar7 = 0;
    goto LAB_000a87a0;
  case 3:
    uVar7 = 0;
    goto LAB_000a8796;
  case 4:
    goto switchD_000a8624_caseD_4;
  case 5:
    uVar7 = 0;
    goto LAB_000a8782;
  case 6:
    uVar7 = 0;
    break;
  case 7:
    pbVar1 = puVar9 + -1;
    puVar9 = puVar9 + -1;
    uVar7 = (uint)*pbVar1 << 0x10;
    break;
  default:
    goto switchD_000a8624_default;
  }
  pbVar1 = puVar9 + -1;
  puVar9 = puVar9 + -1;
  uVar7 = uVar7 | (uint)*pbVar1 << 8;
LAB_000a8782:
  pbVar1 = puVar9 + -1;
  puVar9 = puVar9 + -1;
  local_30._4_4_ = local_30._4_4_ ^ (uVar7 | *pbVar1);
switchD_000a8624_caseD_4:
  pbVar1 = puVar9 + -1;
  puVar9 = puVar9 + -1;
  uVar7 = (uint)*pbVar1 << 0x18;
LAB_000a8796:
  pbVar1 = puVar9 + -1;
  puVar9 = puVar9 + -1;
  uVar7 = uVar7 | (uint)*pbVar1 << 0x10;
LAB_000a87a0:
  pbVar1 = puVar9 + -1;
  puVar9 = puVar9 + -1;
  uVar7 = uVar7 | (uint)*pbVar1 << 8;
LAB_000a87aa:
  uVar17 = uVar17 ^ (uVar7 | puVar9[-1]);
switchD_000a8624_default:
  local_30._0_4_ = uVar17;
  DES_encrypt3((uint *)&local_30,ks1,ks2,ks3);
  uVar12 = (uchar)((uint)local_30 >> 8);
  uVar10 = (uchar)((uint)local_30 >> 0x10);
  local_54[1] = uVar12;
  local_54[2] = uVar10;
  uVar14 = (uchar)(uint)local_30;
  uVar3 = (uchar)local_30._4_4_;
  *local_54 = uVar14;
  local_54[4] = uVar3;
  uVar19 = (uchar)(local_30._4_4_ >> 8);
  local_54[3] = (uchar)((uint)local_30 >> 0x18);
  uVar4 = (uchar)(local_30._4_4_ >> 0x10);
  local_54[5] = uVar19;
  uVar6 = (uchar)(local_30._4_4_ >> 0x18);
  local_54[6] = uVar4;
  local_54[7] = uVar6;
  uVar17 = (uint)local_30;
LAB_000a87f4:
  auVar2[1] = uVar12;
  auVar2[0] = uVar14;
  auVar2[2] = uVar10;
  auVar2[3] = (char)(uVar17 >> 0x18);
  auVar2[4] = uVar3;
  auVar2[5] = uVar19;
  auVar2[6] = uVar4;
  auVar2[7] = uVar6;
  *ivec = auVar2;
  return;
}
