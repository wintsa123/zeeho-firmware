// 功能：实现 CRYPTO_128_unwrap：处理相关业务逻辑；调用 memmove、memcmp、OPENSSL_cleanse，操作全局量 DAT_002e883c，根据条件分支处理，包含循环遍历。
// 名称：CRYPTO_128_unwrap
// 地址：0x21c66c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint CRYPTO_128_unwrap(undefined4 param_1,undefined4 *param_2,void *param_3,undefined4 *param_4,
                      int param_5,code *param_6)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint __n;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_58;
  int local_50;
  undefined4 *local_44;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  __n = param_5 - 8;
  if (((__n & 7) == 0) && (param_5 - 0x18U < 0x7ffffff1)) {
    local_34 = param_4[1];
    local_38 = *param_4;
    local_58 = (__n >> 3) * 6;
    memmove(param_3,param_4 + 2,__n);
    if (__n != 0) {
      local_50 = 6;
      uVar4 = ~(param_5 - 9U >> 3);
      do {
        uVar5 = local_58;
        puVar6 = (undefined4 *)((int)param_3 + param_5 + -0x10);
        do {
          uVar2 = local_34;
          bVar1 = local_34._3_1_ ^ (byte)uVar5;
          local_34 = CONCAT13(bVar1,(undefined3)local_34);
          if (uVar5 < 0x100) {
            local_30 = *puVar6;
            uStack_2c = puVar6[1];
          }
          else {
            local_34._2_1_ = SUB41(uVar2,2);
            local_34._1_1_ = SUB41(uVar2,1);
            local_30 = *puVar6;
            uStack_2c = puVar6[1];
            local_34 = CONCAT31(CONCAT21(CONCAT11(bVar1,local_34._2_1_ ^ (byte)(uVar5 >> 8)),
                                         local_34._1_1_ ^ (byte)(uVar5 >> 0x10)),
                                (byte)uVar2 ^ (byte)(uVar5 >> 0x18));
          }
          uVar5 = uVar5 - 1;
          (*param_6)(&local_38,&local_38,param_1);
          *puVar6 = local_30;
          puVar6[1] = uStack_2c;
          puVar6 = puVar6 + -2;
        } while (uVar5 != uVar4 + local_58);
        local_58 = local_58 + uVar4;
        local_50 = local_50 + -1;
      } while (local_50 != 0);
    }
    local_44 = param_2;
    if (param_2 == (undefined4 *)0x0) {
      local_44 = &DAT_002e883c;
    }
    iVar3 = memcmp(&local_38,local_44,8);
    if (iVar3 == 0) {
      return __n;
    }
    OPENSSL_cleanse(param_3,__n);
  }
  return 0;
}
