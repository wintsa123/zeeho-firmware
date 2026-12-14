// 功能：实现 DES_pcbc_encrypt：转换、编码或序列化数据；调用 DES_encrypt1，操作全局量 LAB_000a9e2a、LAB_000a9e3a，按多分支选择处理路径，包含循环遍历。
// 名称：DES_pcbc_encrypt
// 地址：0xa9c08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_pcbc_encrypt(uchar *input,uchar *output,long length,DES_key_schedule *schedule,
                     DES_cblock *ivec,int enc)

{
  byte *pbVar1;
  uchar uVar2;
  uchar uVar6;
  uchar uVar5;
  uchar uVar4;
  uchar uVar3;
  int iVar7;
  uchar *puVar8;
  uchar *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined8 local_30;

  if (enc == 0) {
    uVar15 = *(uint *)*ivec;
    uVar11 = *(uint *)(*ivec + 4);
    if (length < 1) {
      return;
    }
    uVar13 = length - 1;
    iVar7 = length + -8;
    uVar10 = length & 7;
    while( true ) {
      local_30 = *(undefined8 *)input;
      uVar14 = *(uint *)input;
      uVar12 = *(uint *)((int)input + 4);
      DES_encrypt1((uint *)&local_30,schedule,0);
      bVar16 = uVar10 == length;
      local_30._0_4_ = uVar15 ^ (uint)local_30;
      length = length - 8;
      local_30._4_4_ = local_30._4_4_ ^ uVar11;
      uVar15 = uVar14 ^ (uint)local_30;
      uVar11 = uVar12 ^ local_30._4_4_;
      uVar3 = (uchar)((uint)local_30 >> 8);
      uVar4 = (uchar)(local_30._4_4_ >> 8);
      uVar2 = (uchar)(local_30._4_4_ >> 0x10);
      uVar5 = (uchar)((uint)local_30 >> 0x10);
      uVar6 = (uchar)((uint)local_30 >> 0x18);
      if (bVar16) break;
      *output = (uchar)(uint)local_30;
      output[1] = uVar3;
      output[4] = (uchar)local_30._4_4_;
      output[2] = uVar5;
      output[5] = uVar4;
      output[6] = uVar2;
      output[3] = uVar6;
      output[7] = (uchar)(local_30._4_4_ >> 0x18);
      output = output + 8;
      input = (uchar *)((int)input + 8);
      if (iVar7 - (uVar13 & 0xfffffff8) == length) {
        return;
      }
    }
    puVar8 = output + uVar10;
    puVar9 = puVar8;
    switch(uVar10) {
    case 2:
      goto switchD_000a9d8c_caseD_2;
    case 3:
      goto LAB_000a9e2a;
    case 4:
      goto switchD_000a9d8c_caseD_4;
    case 5:
      break;
    case 7:
      puVar9 = puVar8 + -1;
      *puVar9 = uVar2;
    case 6:
      puVar8 = puVar9 + -1;
      puVar9[-1] = uVar4;
      break;
    default:
      goto LAB_000a9e3a;
    }
    puVar9 = puVar8 + -1;
    puVar8[-1] = (uchar)local_30._4_4_;
switchD_000a9d8c_caseD_4:
    puVar8 = puVar9 + -1;
    puVar9[-1] = uVar6;
LAB_000a9e2a:
    puVar9 = puVar8 + -1;
    puVar8[-1] = uVar5;
switchD_000a9d8c_caseD_2:
    puVar8 = puVar9 + -1;
    puVar9[-1] = uVar3;
LAB_000a9e3a:
    puVar8[-1] = (uchar)(uint)local_30;
    return;
  }
  uVar15 = *(uint *)*ivec;
  uVar11 = *(uint *)(*ivec + 4);
  if (length < 1) {
    return;
  }
  puVar9 = output;
  if (7 < length) {
    do {
      output = puVar9 + 8;
      uVar10 = *(uint *)input;
      uVar13 = *(uint *)((int)input + 4);
      local_30._0_4_ = uVar10 ^ uVar15;
      local_30._4_4_ = uVar13 ^ uVar11;
      length = length + -8;
      DES_encrypt1((uint *)&local_30,schedule,1);
      input = (uchar *)((int)input + 8);
      uVar15 = uVar10 ^ (uint)local_30;
      *puVar9 = (uchar)(uint)local_30;
      uVar11 = uVar13 ^ local_30._4_4_;
      puVar9[2] = (uchar)((uint)local_30 >> 0x10);
      puVar9[4] = (uchar)local_30._4_4_;
      puVar9[3] = (uchar)((uint)local_30 >> 0x18);
      puVar9[1] = (uchar)((uint)local_30 >> 8);
      puVar9[5] = (uchar)(local_30._4_4_ >> 8);
      puVar9[6] = (uchar)(local_30._4_4_ >> 0x10);
      puVar9[7] = (uchar)(local_30._4_4_ >> 0x18);
      puVar9 = output;
    } while (7 < length);
    if (length == 0) {
      return;
    }
  }
  puVar9 = (uchar *)(length + (int)input);
  switch(length) {
  case 2:
    uVar10 = 0;
    goto LAB_000a9c84;
  case 3:
    uVar10 = 0;
    goto LAB_000a9c7a;
  case 4:
    goto switchD_000a9c46_caseD_4;
  case 5:
    uVar10 = 0;
    goto LAB_000a9c68;
  case 6:
    uVar10 = 0;
    break;
  case 7:
    pbVar1 = puVar9 + -1;
    puVar9 = puVar9 + -1;
    uVar10 = (uint)*pbVar1 << 0x10;
    break;
  default:
    uVar10 = 0;
    goto LAB_000a9c8e;
  }
  pbVar1 = puVar9 + -1;
  puVar9 = puVar9 + -1;
  uVar10 = uVar10 | (uint)*pbVar1 << 8;
LAB_000a9c68:
  pbVar1 = puVar9 + -1;
  puVar9 = puVar9 + -1;
  uVar11 = uVar11 ^ (uVar10 | *pbVar1);
switchD_000a9c46_caseD_4:
  pbVar1 = puVar9 + -1;
  puVar9 = puVar9 + -1;
  uVar10 = (uint)*pbVar1 << 0x18;
LAB_000a9c7a:
  pbVar1 = puVar9 + -1;
  puVar9 = puVar9 + -1;
  uVar10 = uVar10 | (uint)*pbVar1 << 0x10;
LAB_000a9c84:
  pbVar1 = puVar9 + -1;
  puVar9 = puVar9 + -1;
  uVar10 = uVar10 | (uint)*pbVar1 << 8;
LAB_000a9c8e:
  local_30._0_4_ = (puVar9[-1] | uVar10) ^ uVar15;
  local_30._4_4_ = uVar11;
  DES_encrypt1((uint *)&local_30,schedule,1);
  *output = (uchar)(uint)local_30;
  output[2] = (uchar)((uint)local_30 >> 0x10);
  output[4] = (uchar)local_30._4_4_;
  output[3] = (uchar)((uint)local_30 >> 0x18);
  output[1] = (uchar)((uint)local_30 >> 8);
  output[5] = (uchar)(local_30._4_4_ >> 8);
  output[6] = (uchar)(local_30._4_4_ >> 0x10);
  output[7] = (uchar)(local_30._4_4_ >> 0x18);
  return;
}
