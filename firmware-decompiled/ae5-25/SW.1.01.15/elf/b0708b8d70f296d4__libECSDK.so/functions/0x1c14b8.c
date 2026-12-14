// 功能：实现 bn_bn2binpad：处理相关业务逻辑；调用 BN_num_bits、OPENSSL_cleanse，操作全局量 LAB_001c1578，根据条件分支处理，包含循环遍历。
// 名称：bn_bn2binpad
// 地址：0x1c14b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t bn_bn2binpad(BIGNUM *param_1,byte *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  ulong *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  BIGNUM local_34;

  if ((int)param_3 < 0) {
LAB_001c1578:
    param_3 = 0xffffffff;
  }
  else {
    iVar2 = BN_num_bits(param_1);
    iVar5 = iVar2 + 7;
    if (iVar2 + 7 < 0) {
      iVar5 = iVar2 + 0xe;
    }
    if ((int)param_3 < iVar5 >> 3) {
      local_34.d = param_1->d;
      local_34.top = param_1->top;
      local_34.dmax = param_1->dmax;
      local_34.neg = param_1->neg;
      local_34.flags = param_1->flags;
      if (0 < local_34.top) {
        puVar4 = local_34.d + local_34.top + 0x3fffffff;
        do {
          if (*puVar4 != 0) break;
          local_34.top = local_34.top + -1;
          puVar4 = puVar4 + -1;
        } while (local_34.top != 0);
      }
      if (local_34.top == 0) {
        local_34.neg = 0;
      }
      iVar2 = BN_num_bits(&local_34);
      iVar5 = iVar2 + 7;
      if (iVar2 + 7 < 0) {
        iVar5 = iVar2 + 0xe;
      }
      if ((int)param_3 < iVar5 >> 3) goto LAB_001c1578;
    }
    iVar5 = param_1->dmax * 4;
    if (iVar5 == 0) {
      OPENSSL_cleanse(param_2,param_3);
      return param_3;
    }
    pbVar3 = param_2 + param_3;
    uVar7 = 0;
    iVar2 = param_1->top * -4;
    if (param_3 != 0) {
      do {
        uVar6 = uVar7 & 3;
        uVar8 = uVar7 & 0xfffffffc;
        uVar7 = uVar7 - ((int)(uVar7 - (iVar5 + -1)) >> 0x1f);
        iVar1 = iVar2 >> 0x1f;
        iVar2 = iVar2 + 1;
        pbVar3 = pbVar3 + -1;
        *pbVar3 = (byte)(*(uint *)((int)param_1->d + uVar8) >> (uVar6 << 3)) & (byte)iVar1;
      } while (param_2 != pbVar3);
    }
  }
  return param_3;
}
