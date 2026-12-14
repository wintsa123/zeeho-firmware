// 功能：实现 DES_xcbc_encrypt：转换、编码或序列化数据；调用 DES_encrypt1，操作全局量 LAB_000aa7d8、LAB_000aa838，按多分支选择处理路径，包含循环遍历。
// 名称：DES_xcbc_encrypt
// 地址：0xaa510
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_xcbc_encrypt(uchar *input,uchar *output,long length,DES_key_schedule *schedule,
                     DES_cblock *ivec,const_DES_cblock *inw,const_DES_cblock *outw,int enc)

{
  byte *pbVar1;
  DES_cblock auVar2;
  const_DES_cblock auVar3;
  uchar uVar4;
  uint uVar5;
  uchar uVar6;
  uint uVar7;
  uchar uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uchar uVar12;
  uint uVar13;
  uint uVar14;
  uchar *puVar15;
  uchar *puVar16;
  uchar uVar17;
  int iVar18;
  uchar uVar19;
  uint uVar20;
  ulonglong *puVar21;
  uint *puVar22;
  uchar uVar23;
  uint uVar24;
  uchar uVar25;
  uchar *local_60;
  long local_58;
  uint *local_54;
  undefined8 local_30;

  uVar13 = *(uint *)(*inw + 4);
  uVar9 = *(uint *)*inw;
  auVar3 = *inw;
  uVar14 = *(uint *)*outw;
  uVar20 = *(uint *)(*outw + 4);
  local_60 = output;
  local_58 = length;
  local_54 = (uint *)input;
  if (enc != 0) {
    uVar24 = length - 8;
    uVar5 = *(uint *)*ivec;
    uVar10 = *(uint *)(*ivec + 4);
    if (-1 < (int)uVar24) {
      puVar16 = output + 8;
      puVar21 = (ulonglong *)input;
      do {
        puVar15 = puVar16 + 8;
        local_30 = *puVar21;
        puVar21 = puVar21 + 1;
        local_30 = (ulonglong)auVar3 ^ CONCAT44(uVar10,uVar5) ^ local_30;
        DES_encrypt1((uint *)&local_30,schedule,1);
        uVar5 = uVar14 ^ (uint)local_30;
        puVar16[-8] = (uchar)uVar5;
        puVar16[-7] = (uchar)(uVar5 >> 8);
        puVar16[-6] = (uchar)(uVar5 >> 0x10);
        puVar16[-5] = (uchar)(uVar5 >> 0x18);
        uVar10 = uVar20 ^ local_30._4_4_;
        puVar16[-4] = (uchar)uVar10;
        puVar16[-3] = (uchar)(uVar10 >> 8);
        puVar16[-2] = (uchar)(uVar10 >> 0x10);
        puVar16[-1] = (uchar)(uVar10 >> 0x18);
        puVar16 = puVar15;
      } while (output + (uVar24 & 0xfffffff8) + 0x10 != puVar15);
      uVar7 = uVar24 >> 3;
      iVar18 = (uVar7 + 1) * 8;
      local_54 = (uint *)(input + iVar18);
      local_58 = uVar24 + uVar7 * -8;
      local_60 = output + iVar18;
      uVar24 = length + -0x10 + uVar7 * -8;
    }
    if (uVar24 == 0xfffffff8) {
      uVar23 = (uchar)uVar5;
      uVar19 = (uchar)(uVar5 >> 8);
      uVar17 = (uchar)(uVar5 >> 0x10);
      uVar12 = (uchar)uVar10;
      uVar25 = (uchar)(uVar10 >> 8);
      uVar6 = (uchar)(uVar10 >> 0x10);
      uVar4 = (uchar)(uVar5 >> 0x18);
      uVar8 = (uchar)(uVar10 >> 0x18);
      goto LAB_000aa7d8;
    }
    puVar16 = (uchar *)((int)local_54 + uVar24 + 8);
    switch(local_58) {
    case 1:
      local_30._4_4_ = 0;
      local_30._0_4_ = 0;
      goto LAB_000aa838;
    case 2:
      local_30._4_4_ = 0;
      local_30._0_4_ = 0;
      goto LAB_000aa82e;
    case 3:
      local_30._4_4_ = 0;
      local_30._0_4_ = 0;
      goto LAB_000aa824;
    case 4:
      local_30._4_4_ = 0;
      goto LAB_000aa81c;
    case 5:
      local_30._4_4_ = 0;
      goto LAB_000aa814;
    case 6:
      local_30._4_4_ = 0;
      break;
    case 7:
      pbVar1 = puVar16 + -1;
      puVar16 = puVar16 + -1;
      local_30._4_4_ = (uint)*pbVar1 << 0x10;
      break;
    default:
      local_30._4_4_ = 0;
      local_30._0_4_ = 0;
      goto LAB_000aa83e;
    }
    pbVar1 = puVar16 + -1;
    puVar16 = puVar16 + -1;
    local_30._4_4_ = local_30._4_4_ | (uint)*pbVar1 << 8;
LAB_000aa814:
    pbVar1 = puVar16 + -1;
    puVar16 = puVar16 + -1;
    local_30._4_4_ = *pbVar1 | local_30._4_4_;
LAB_000aa81c:
    pbVar1 = puVar16 + -1;
    puVar16 = puVar16 + -1;
    local_30._0_4_ = (uint)*pbVar1 << 0x18;
LAB_000aa824:
    pbVar1 = puVar16 + -1;
    puVar16 = puVar16 + -1;
    local_30._0_4_ = (uint)local_30 | (uint)*pbVar1 << 0x10;
LAB_000aa82e:
    pbVar1 = puVar16 + -1;
    puVar16 = puVar16 + -1;
    local_30._0_4_ = (uint)local_30 | (uint)*pbVar1 << 8;
LAB_000aa838:
    local_30._0_4_ = puVar16[-1] | (uint)local_30;
LAB_000aa83e:
    local_30._4_4_ = uVar13 ^ uVar10 ^ local_30._4_4_;
    local_30._0_4_ = (uint)local_30 ^ uVar9 ^ uVar5;
    DES_encrypt1((uint *)&local_30,schedule,1);
    uVar14 = uVar14 ^ (uint)local_30;
    uVar19 = (uchar)(uVar14 >> 8);
    uVar20 = uVar20 ^ local_30._4_4_;
    uVar17 = (uchar)(uVar14 >> 0x10);
    uVar25 = (uchar)(uVar20 >> 8);
    local_60[1] = uVar19;
    uVar23 = (uchar)uVar14;
    *local_60 = uVar23;
    local_60[2] = uVar17;
    uVar4 = (uchar)(uVar14 >> 0x18);
    local_60[3] = uVar4;
    uVar12 = (uchar)uVar20;
    local_60[4] = uVar12;
    local_60[5] = uVar25;
    uVar6 = (uchar)(uVar20 >> 0x10);
    local_60[6] = uVar6;
    uVar8 = (uchar)(uVar20 >> 0x18);
    local_60[7] = uVar8;
LAB_000aa7d8:
    auVar2[1] = uVar19;
    auVar2[0] = uVar23;
    auVar2[2] = uVar17;
    auVar2[3] = uVar4;
    auVar2[4] = uVar12;
    auVar2[5] = uVar25;
    auVar2[6] = uVar6;
    auVar2[7] = uVar8;
    *ivec = auVar2;
    return;
  }
  iVar18 = length + -8;
  uVar10 = *(uint *)*ivec;
  uVar24 = *(uint *)(*ivec + 4);
  if (iVar18 < 1) {
    if (length == 0) goto LAB_000aa74c;
    uVar5 = uVar24;
    uVar7 = uVar10;
  }
  else {
    puVar16 = output + 8;
    puVar22 = (uint *)input;
    do {
      uVar7 = *puVar22;
      uVar5 = puVar22[1];
      local_30._0_4_ = uVar14 ^ uVar7;
      puVar15 = puVar16 + 8;
      local_30._4_4_ = uVar20 ^ uVar5;
      DES_encrypt1((uint *)&local_30,schedule,0);
      puVar22 = puVar22 + 2;
      uVar10 = (uint)local_30 ^ uVar9 ^ uVar10;
      puVar16[-8] = (uchar)uVar10;
      uVar24 = uVar24 ^ local_30._4_4_ ^ uVar13;
      puVar16[-6] = (uchar)(uVar10 >> 0x10);
      puVar16[-3] = (uchar)(uVar24 >> 8);
      puVar16[-2] = (uchar)(uVar24 >> 0x10);
      puVar16[-4] = (uchar)uVar24;
      puVar16[-7] = (uchar)(uVar10 >> 8);
      puVar16[-5] = (uchar)(uVar10 >> 0x18);
      puVar16[-1] = (uchar)(uVar24 >> 0x18);
      puVar16 = puVar15;
      uVar24 = uVar5;
      uVar10 = uVar7;
    } while (puVar15 != output + (length - 9U & 0xfffffff8) + 0x10);
    uVar24 = length - 9U >> 3;
    iVar11 = (uVar24 + 1) * 8;
    local_54 = (uint *)(input + iVar11);
    local_60 = output + iVar11;
    local_58 = iVar18 + uVar24 * -8;
    iVar18 = length + -0x10 + uVar24 * -8;
  }
  uVar10 = *local_54;
  uVar24 = local_54[1];
  local_30._0_4_ = uVar14 ^ uVar10;
  local_30._4_4_ = uVar20 ^ uVar24;
  DES_encrypt1((uint *)&local_30,schedule,0);
  uVar7 = uVar9 ^ (uint)local_30 ^ uVar7;
  local_60 = local_60 + iVar18 + 8;
  uVar5 = uVar5 ^ uVar13 ^ local_30._4_4_;
  puVar16 = local_60;
  switch(local_58) {
  case 1:
    goto switchD_000aa738_caseD_1;
  case 2:
    break;
  case 3:
switchD_000aa738_caseD_3:
    local_60[-1] = (uchar)(uVar7 >> 0x10);
    local_60 = local_60 + -1;
    break;
  case 4:
    goto switchD_000aa738_caseD_4;
  case 5:
    goto LAB_000aa790;
  case 8:
    local_60 = local_60 + -1;
    *local_60 = (uchar)(uVar5 >> 0x18);
  case 7:
    local_60 = local_60 + -1;
    *local_60 = (uchar)(uVar5 >> 0x10);
  case 6:
    local_60[-1] = (uchar)(uVar5 >> 8);
    local_60 = local_60 + -1;
LAB_000aa790:
    puVar16 = local_60 + -1;
    local_60[-1] = (uchar)uVar5;
switchD_000aa738_caseD_4:
    local_60 = puVar16 + -1;
    *local_60 = (uchar)(uVar7 >> 0x18);
    goto switchD_000aa738_caseD_3;
  default:
    goto LAB_000aa74c;
  }
  puVar16 = local_60 + -1;
  local_60[-1] = (uchar)(uVar7 >> 8);
switchD_000aa738_caseD_1:
  puVar16[-1] = (uchar)uVar7;
LAB_000aa74c:
  (*ivec)[0] = (uchar)uVar10;
  (*ivec)[4] = (uchar)uVar24;
  (*ivec)[1] = (uchar)(uVar10 >> 8);
  (*ivec)[2] = (uchar)(uVar10 >> 0x10);
  (*ivec)[3] = (uchar)(uVar10 >> 0x18);
  (*ivec)[5] = (uchar)(uVar24 >> 8);
  (*ivec)[6] = (uchar)(uVar24 >> 0x10);
  (*ivec)[7] = (uchar)(uVar24 >> 0x18);
  return;
}
