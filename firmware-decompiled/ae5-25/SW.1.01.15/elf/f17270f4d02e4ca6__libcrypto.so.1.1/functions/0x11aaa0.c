// 功能：实现 CRYPTO_cts128_decrypt_block：处理相关业务逻辑；调用 CRYPTO_cbc128_decrypt、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_cts128_decrypt_block
// 地址：0x11aaa0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CRYPTO_cts128_decrypt_block
              (byte *param_1,uint *param_2,uint param_3,undefined4 param_4,uint *param_5,
              code *param_6)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  byte *pbVar8;
  size_t __n;
  uint *__src;
  undefined8 uVar9;
  undefined8 uVar10;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_3 < 0x11) {
    iVar6 = 0;
  }
  else {
    __n = param_3 & 0xf;
    if (__n == 0) {
      __n = 0x10;
      local_4c = 0x20;
    }
    else {
      local_4c = __n + 0x10;
    }
    iVar6 = (param_3 - 0x10) - __n;
    puVar7 = param_2;
    pbVar8 = param_1;
    if (iVar6 != 0) {
      puVar7 = (uint *)((int)param_2 + iVar6);
      pbVar8 = param_1 + iVar6;
      CRYPTO_cbc128_decrypt(param_1,param_2,iVar6,param_4,param_5,param_6);
    }
    __src = (uint *)(pbVar8 + 0x10);
    (*param_6)(pbVar8,&local_38,param_4);
    local_48 = local_38;
    uStack_44 = uStack_34;
    local_40 = local_30;
    uStack_3c = uStack_2c;
    memcpy(&local_48,__src,__n);
    (*param_6)(&local_48,&local_48,param_4);
    pbVar2 = pbVar8 + (0xf - (int)puVar7);
    if ((byte *)0x1e < pbVar8 + (0xf - (int)puVar7)) {
      pbVar2 = pbVar8 + (0xf - (int)param_5);
    }
    if ((byte *)((int)puVar7 + (0xf - (int)param_5)) < (byte *)0x1f || pbVar2 < (byte *)0x1f) {
      bVar1 = *pbVar8;
      *(byte *)puVar7 = (byte)local_48 ^ (byte)*param_5;
      *(byte *)param_5 = bVar1;
      bVar1 = pbVar8[1];
      *(byte *)((int)puVar7 + 1) = local_48._1_1_ ^ *(byte *)((int)param_5 + 1);
      *(byte *)((int)param_5 + 1) = bVar1;
      bVar1 = pbVar8[2];
      *(byte *)((int)puVar7 + 2) = local_48._2_1_ ^ *(byte *)((int)param_5 + 2);
      *(byte *)((int)param_5 + 2) = bVar1;
      bVar1 = pbVar8[3];
      *(byte *)((int)puVar7 + 3) = local_48._3_1_ ^ *(byte *)((int)param_5 + 3);
      *(byte *)((int)param_5 + 3) = bVar1;
      bVar1 = pbVar8[4];
      *(byte *)(puVar7 + 1) = (byte)uStack_44 ^ (byte)param_5[1];
      *(byte *)(param_5 + 1) = bVar1;
      bVar1 = pbVar8[5];
      *(byte *)((int)puVar7 + 5) = uStack_44._1_1_ ^ *(byte *)((int)param_5 + 5);
      *(byte *)((int)param_5 + 5) = bVar1;
      bVar1 = pbVar8[6];
      *(byte *)((int)puVar7 + 6) = uStack_44._2_1_ ^ *(byte *)((int)param_5 + 6);
      *(byte *)((int)param_5 + 6) = bVar1;
      bVar1 = pbVar8[7];
      *(byte *)((int)puVar7 + 7) = uStack_44._3_1_ ^ *(byte *)((int)param_5 + 7);
      *(byte *)((int)param_5 + 7) = bVar1;
      bVar1 = pbVar8[8];
      *(byte *)(puVar7 + 2) = (byte)local_40 ^ (byte)param_5[2];
      *(byte *)(param_5 + 2) = bVar1;
      bVar1 = pbVar8[9];
      *(byte *)((int)puVar7 + 9) = local_40._1_1_ ^ *(byte *)((int)param_5 + 9);
      *(byte *)((int)param_5 + 9) = bVar1;
      bVar1 = pbVar8[10];
      *(byte *)((int)puVar7 + 10) = local_40._2_1_ ^ *(byte *)((int)param_5 + 10);
      *(byte *)((int)param_5 + 10) = bVar1;
      bVar1 = pbVar8[0xb];
      *(byte *)((int)puVar7 + 0xb) = local_40._3_1_ ^ *(byte *)((int)param_5 + 0xb);
      *(byte *)((int)param_5 + 0xb) = bVar1;
      bVar1 = pbVar8[0xc];
      *(byte *)(puVar7 + 3) = (byte)uStack_3c ^ (byte)param_5[3];
      *(byte *)(param_5 + 3) = bVar1;
      bVar1 = pbVar8[0xd];
      *(byte *)((int)puVar7 + 0xd) = uStack_3c._1_1_ ^ *(byte *)((int)param_5 + 0xd);
      *(byte *)((int)param_5 + 0xd) = bVar1;
      bVar1 = pbVar8[0xe];
      *(byte *)((int)puVar7 + 0xe) = uStack_3c._2_1_ ^ *(byte *)((int)param_5 + 0xe);
      *(byte *)((int)param_5 + 0xe) = bVar1;
      bVar1 = pbVar8[0xf];
      *(byte *)((int)puVar7 + 0xf) = uStack_3c._3_1_ ^ *(byte *)((int)param_5 + 0xf);
      *(byte *)((int)param_5 + 0xf) = bVar1;
    }
    else {
      uVar3 = param_5[1];
      uVar4 = param_5[2];
      uVar5 = param_5[3];
      uVar9 = *(undefined8 *)pbVar8;
      uVar10 = *(undefined8 *)(pbVar8 + 8);
      *puVar7 = *param_5 ^ local_48;
      puVar7[1] = uVar3 ^ uStack_44;
      puVar7[2] = uVar4 ^ local_40;
      puVar7[3] = uVar5 ^ uStack_3c;
      *(undefined8 *)param_5 = uVar9;
      *(undefined8 *)(param_5 + 2) = uVar10;
    }
    if (local_4c - 0x11U < 0xf || __src < puVar7 + 8 && puVar7 + 4 < pbVar8 + 0x20) {
      *(byte *)(puVar7 + 4) = (byte)local_38 ^ pbVar8[0x10];
      if (local_4c != 0x11) {
        *(byte *)((int)puVar7 + 0x11) = pbVar8[0x11] ^ local_38._1_1_;
        if (local_4c != 0x12) {
          *(byte *)((int)puVar7 + 0x12) = local_38._2_1_ ^ pbVar8[0x12];
          if (local_4c != 0x13) {
            *(byte *)((int)puVar7 + 0x13) = local_38._3_1_ ^ pbVar8[0x13];
            if (local_4c != 0x14) {
              *(byte *)(puVar7 + 5) = (byte)uStack_34 ^ pbVar8[0x14];
              if (local_4c != 0x15) {
                *(byte *)((int)puVar7 + 0x15) = uStack_34._1_1_ ^ pbVar8[0x15];
                if (local_4c != 0x16) {
                  *(byte *)((int)puVar7 + 0x16) = uStack_34._2_1_ ^ pbVar8[0x16];
                  if (local_4c != 0x17) {
                    *(byte *)((int)puVar7 + 0x17) = uStack_34._3_1_ ^ pbVar8[0x17];
                    if (local_4c != 0x18) {
                      *(byte *)(puVar7 + 6) = (byte)local_30 ^ pbVar8[0x18];
                      if (local_4c != 0x19) {
                        *(byte *)((int)puVar7 + 0x19) = local_30._1_1_ ^ pbVar8[0x19];
                        if (local_4c != 0x1a) {
                          *(byte *)((int)puVar7 + 0x1a) = local_30._2_1_ ^ pbVar8[0x1a];
                          if (local_4c != 0x1b) {
                            *(byte *)((int)puVar7 + 0x1b) = local_30._3_1_ ^ pbVar8[0x1b];
                            if (local_4c != 0x1c) {
                              *(byte *)(puVar7 + 7) = (byte)uStack_2c ^ pbVar8[0x1c];
                              if (local_4c != 0x1d) {
                                *(byte *)((int)puVar7 + 0x1d) = uStack_2c._1_1_ ^ pbVar8[0x1d];
                                if (local_4c != 0x1e) {
                                  *(byte *)((int)puVar7 + 0x1e) = uStack_2c._2_1_ ^ pbVar8[0x1e];
                                  if (local_4c == 0x20) {
                                    *(byte *)((int)puVar7 + 0x1f) = pbVar8[0x1f] ^ uStack_2c._3_1_;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar3 = *(uint *)(pbVar8 + 0x14);
      uVar4 = *(uint *)(pbVar8 + 0x18);
      uVar5 = *(uint *)(pbVar8 + 0x1c);
      puVar7[4] = *__src ^ local_38;
      puVar7[5] = uVar3 ^ uStack_34;
      puVar7[6] = uVar4 ^ local_30;
      puVar7[7] = uVar5 ^ uStack_2c;
    }
    iVar6 = param_3 + 0x10;
  }
  return iVar6;
}
