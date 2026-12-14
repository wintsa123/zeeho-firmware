// 功能：实现 DES_ofb_encrypt：转换、编码或序列化数据；调用 DES_encrypt1，操作全局量 LAB_000a9aaa、LAB_000a9aa0，按多分支选择处理路径，包含循环遍历。
// 名称：DES_ofb_encrypt
// 地址：0xa99f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_ofb_encrypt(uchar *in,uchar *out,int numbits,long length,DES_key_schedule *schedule,
                    DES_cblock *ivec)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uchar *puVar4;
  uchar *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint local_40;
  uint local_3c;
  uint local_30;
  uint uStack_2c;

  if (0x40 < numbits) {
    return;
  }
  if (numbits < 0x21) {
    if (numbits == 0x20) {
      local_40 = 0xffffffff;
      local_3c = 0;
    }
    else {
      local_3c = 0;
      local_40 = (1 << (numbits & 0xffU)) - 1;
    }
  }
  else if (numbits == 0x40) {
    local_40 = 0xffffffff;
    local_3c = 0xffffffff;
  }
  else {
    local_3c = (1 << (numbits - 0x20U & 0xff)) - 1;
    local_40 = 0xffffffff;
  }
  uVar8 = *(uint *)*ivec;
  uStack_2c = *(uint *)(*ivec + 4);
  if (0 < length) {
    iVar7 = numbits + 0xe;
    if (-1 < numbits + 7) {
      iVar7 = numbits + 7;
    }
    iVar7 = iVar7 >> 3;
    uVar6 = uStack_2c;
    do {
      length = length + -1;
      puVar4 = in + iVar7;
      local_30 = uVar8;
      uStack_2c = uVar6;
      DES_encrypt1(&local_30,schedule,1);
      uVar3 = uStack_2c;
      switch(iVar7) {
      case 1:
        uVar2 = 0;
        goto LAB_000a9aaa;
      case 2:
        uVar2 = 0;
        goto LAB_000a9aa0;
      case 3:
        uVar2 = 0;
        goto LAB_000a9a96;
      case 4:
        goto LAB_000a9a8e;
      case 5:
        uVar3 = 0;
        goto LAB_000a9a82;
      case 6:
        uVar3 = 0;
        goto LAB_000a9a78;
      case 7:
        uVar3 = 0;
        break;
      case 8:
        pbVar1 = puVar4 + -1;
        puVar4 = puVar4 + -1;
        uVar3 = (uint)*pbVar1 << 0x18;
        break;
      default:
        in = puVar4 + iVar7;
        puVar4 = out + iVar7;
        goto switchD_000a9acc_default;
      }
      pbVar1 = puVar4 + -1;
      puVar4 = puVar4 + -1;
      uVar3 = uVar3 | (uint)*pbVar1 << 0x10;
LAB_000a9a78:
      pbVar1 = puVar4 + -1;
      puVar4 = puVar4 + -1;
      uVar3 = uVar3 | (uint)*pbVar1 << 8;
LAB_000a9a82:
      pbVar1 = puVar4 + -1;
      puVar4 = puVar4 + -1;
      uVar3 = (*pbVar1 | uVar3) ^ uStack_2c;
LAB_000a9a8e:
      pbVar1 = puVar4 + -1;
      puVar4 = puVar4 + -1;
      uVar2 = (uint)*pbVar1 << 0x18;
LAB_000a9a96:
      pbVar1 = puVar4 + -1;
      puVar4 = puVar4 + -1;
      uVar2 = uVar2 | (uint)*pbVar1 << 0x10;
LAB_000a9aa0:
      pbVar1 = puVar4 + -1;
      puVar4 = puVar4 + -1;
      uVar2 = uVar2 | (uint)*pbVar1 << 8;
LAB_000a9aaa:
      puVar5 = out + iVar7;
      in = puVar4 + iVar7 + -1;
      uVar3 = uVar3 & local_3c;
      uVar2 = ((puVar4[-1] | uVar2) ^ local_30) & local_40;
      puVar4 = puVar5;
      switch(iVar7) {
      case 0:
                    /* WARNING: This code block may not be properly labeled as switch case */
        goto LAB_000a9b0a;
      case 1:
        goto switchD_000a9acc_caseD_1;
      case 2:
        goto LAB_000a9afa;
      case 3:
        goto switchD_000a9acc_caseD_3;
      case 4:
        break;
      case 7:
        puVar5 = puVar5 + -1;
        *puVar5 = (uchar)(uVar3 >> 0x18);
      case 6:
        puVar5 = puVar5 + -1;
        *puVar5 = (uchar)(uVar3 >> 0x10);
      case 5:
        puVar5[-1] = (uchar)(uVar3 >> 8);
        puVar5 = puVar5 + -1;
        break;
      default:
        goto switchD_000a9acc_default;
      }
      puVar4 = puVar5 + -1;
      puVar5[-1] = (uchar)uVar3;
switchD_000a9acc_caseD_3:
      puVar4[-1] = (uchar)(uVar2 >> 0x18);
      puVar5 = puVar4 + -1;
LAB_000a9afa:
      puVar4 = puVar5 + -1;
      puVar5[-1] = (uchar)(uVar2 >> 0x10);
switchD_000a9acc_caseD_1:
      puVar4[-1] = (uchar)(uVar2 >> 8);
      puVar5 = puVar4 + -1;
LAB_000a9b0a:
      puVar4 = puVar5 + -1;
      puVar5[-1] = (uchar)uVar2;
switchD_000a9acc_default:
      out = puVar4 + iVar7;
      if (numbits == 0x20) {
        uStack_2c = local_30;
        uVar8 = uVar6;
      }
      else if (numbits == 0x40) {
        uVar8 = local_30;
      }
      else if (numbits < 0x21) {
        uStack_2c = local_30 << (0x20U - numbits & 0xff) | uVar6 >> (numbits & 0xffU);
        uVar8 = uVar6 << (0x20U - numbits & 0xff) | uVar8 >> (numbits & 0xffU);
      }
      else {
        uStack_2c = uStack_2c << (0x40U - numbits & 0xff) | local_30 >> (numbits - 0x20U & 0xff);
        uVar8 = uVar6 >> (numbits - 0x20U & 0xff) | local_30 << (0x40U - numbits & 0xff);
      }
      uVar6 = uStack_2c;
    } while (length != 0);
  }
  (*ivec)[0] = (uchar)uVar8;
  (*ivec)[4] = (uchar)uStack_2c;
  (*ivec)[1] = (uchar)(uVar8 >> 8);
  (*ivec)[2] = (uchar)(uVar8 >> 0x10);
  (*ivec)[3] = (uchar)(uVar8 >> 0x18);
  (*ivec)[5] = (uchar)(uStack_2c >> 8);
  (*ivec)[6] = (uchar)(uStack_2c >> 0x10);
  (*ivec)[7] = (uchar)(uStack_2c >> 0x18);
  return;
}
