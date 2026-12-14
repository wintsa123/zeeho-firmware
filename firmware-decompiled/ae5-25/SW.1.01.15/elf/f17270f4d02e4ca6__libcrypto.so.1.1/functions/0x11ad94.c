// 功能：实现 CRYPTO_nistcts128_decrypt_block：处理相关业务逻辑；调用 CRYPTO_cbc128_decrypt、memcpy、SUB81、CONCAT17、CONCAT16，操作全局量 LAB_0011af4a，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_nistcts128_decrypt_block
// 地址：0x11ad94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint CRYPTO_nistcts128_decrypt_block
               (ulonglong *param_1,uint *param_2,uint param_3,undefined4 param_4,uint *param_5,
               code *param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte bVar12;
  uint uVar13;
  uint *puVar14;
  ulonglong *__src;
  uint __n;
  int iVar15;
  ulonglong *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  byte abStack_58 [8];
  uint *local_50;
  code *local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (param_3 < 0x10) {
    return 0;
  }
  __n = param_3 & 0xf;
  if (__n == 0) {
    local_50 = param_5;
    local_4c = param_6;
    CRYPTO_cbc128_decrypt();
    return param_3;
  }
  iVar15 = (param_3 - 0x10) - __n;
  puVar14 = param_2;
  __src = param_1;
  if (iVar15 != 0) {
    __src = (ulonglong *)((int)param_1 + iVar15);
    local_50 = param_5;
    puVar14 = (uint *)((int)param_2 + iVar15);
    local_4c = param_6;
    CRYPTO_cbc128_decrypt(param_1,param_2,iVar15);
  }
  puVar16 = (ulonglong *)((int)__src + __n);
  (*param_6)(puVar16,&local_38,param_4);
  local_48 = CONCAT44(uStack_34,local_38);
  local_40 = CONCAT44(uStack_2c,uStack_30);
  memcpy(&local_48,__src,__n);
  (*param_6)(&local_48,&local_48,param_4);
  uVar11 = local_40;
  uVar10 = local_48;
  uVar13 = __n + 0x10;
  uVar6 = local_40._4_4_;
  if ((byte *)((int)puVar14 + (0xf - (int)param_5)) < (byte *)0x1f ||
      ((undefined1 *)((int)__src + (0xf - (int)param_5)) < (undefined1 *)0x1f ||
      ((undefined1 *)((int)__src + (0xf - (int)puVar14)) < (undefined1 *)0x1f ||
      (puVar14 < (uint *)((int)__src + uVar13) && puVar16 < puVar14 + 4 ||
      param_5 < (uint *)((int)__src + uVar13) && puVar16 < param_5 + 4)))) {
    uVar9 = *__src;
    *(byte *)puVar14 = (byte)local_48 ^ (byte)*param_5;
    *(byte *)param_5 = *(byte *)((int)__src + __n);
    uVar1 = *(undefined1 *)((int)__src + 1);
    *(byte *)((int)puVar14 + 1) = local_48._1_1_ ^ *(byte *)((int)param_5 + 1);
    *(byte *)((int)param_5 + 1) = *(byte *)((int)puVar16 + 1);
    uVar2 = *(undefined1 *)((int)__src + 2);
    *(byte *)((int)puVar14 + 2) = local_48._2_1_ ^ *(byte *)((int)param_5 + 2);
    *(byte *)((int)param_5 + 2) = *(byte *)((int)puVar16 + 2);
    uVar3 = *(undefined1 *)((int)__src + 3);
    *(byte *)((int)puVar14 + 3) = local_48._3_1_ ^ *(byte *)((int)param_5 + 3);
    local_48._4_1_ = SUB81(uVar10,4);
    *(byte *)((int)param_5 + 3) = *(byte *)((int)puVar16 + 3);
    local_48._0_4_ = CONCAT13(uVar3,CONCAT12(uVar2,CONCAT11(uVar1,(char)uVar9)));
    uVar2 = *(undefined1 *)((int)__src + 4);
    *(byte *)(puVar14 + 1) = local_48._4_1_ ^ (byte)param_5[1];
    local_48._5_1_ = SUB81(uVar10,5);
    *(byte *)(param_5 + 1) = *(byte *)((int)puVar16 + 4);
    uVar3 = *(undefined1 *)((int)__src + 5);
    *(byte *)((int)puVar14 + 5) = local_48._5_1_ ^ *(byte *)((int)param_5 + 5);
    local_48._6_1_ = SUB81(uVar10,6);
    *(byte *)((int)param_5 + 5) = *(byte *)((int)puVar16 + 5);
    uVar1 = *(undefined1 *)((int)__src + 6);
    *(byte *)((int)puVar14 + 6) = local_48._6_1_ ^ *(byte *)((int)param_5 + 6);
    local_48._7_1_ = SUB81(uVar10,7);
    *(byte *)((int)param_5 + 6) = *(byte *)((int)puVar16 + 6);
    uVar4 = *(undefined1 *)((int)__src + 7);
    *(byte *)((int)puVar14 + 7) = local_48._7_1_ ^ *(byte *)((int)param_5 + 7);
    *(byte *)((int)param_5 + 7) = *(byte *)((int)puVar16 + 7);
    uVar9 = __src[1];
    *(byte *)(puVar14 + 2) = (byte)local_40 ^ (byte)param_5[2];
    local_48 = CONCAT17(uVar4,CONCAT16(uVar1,CONCAT15(uVar3,CONCAT14(uVar2,(uint)local_48))));
    *(byte *)(param_5 + 2) = (byte)puVar16[1];
    uVar3 = *(undefined1 *)((int)__src + 9);
    bVar12 = local_40._1_1_;
    *(byte *)((int)puVar14 + 9) = bVar12 ^ *(byte *)((int)param_5 + 9);
    local_40._2_1_ = SUB81(uVar11,2);
    *(byte *)((int)param_5 + 9) = *(byte *)((int)puVar16 + 9);
    uVar4 = *(undefined1 *)((int)__src + 10);
    *(byte *)((int)puVar14 + 10) = local_40._2_1_ ^ *(byte *)((int)param_5 + 10);
    local_40._3_1_ = SUB81(uVar11,3);
    *(byte *)((int)param_5 + 10) = *(byte *)((int)puVar16 + 10);
    uVar1 = *(undefined1 *)((int)__src + 0xb);
    *(byte *)((int)puVar14 + 0xb) = local_40._3_1_ ^ *(byte *)((int)param_5 + 0xb);
    local_40._4_1_ = SUB81(uVar11,4);
    *(byte *)((int)param_5 + 0xb) = *(byte *)((int)puVar16 + 0xb);
    uVar5 = *(undefined1 *)((int)__src + 0xc);
    *(byte *)(puVar14 + 3) = local_40._4_1_ ^ (byte)param_5[3];
    *(byte *)(param_5 + 3) = *(byte *)((int)puVar16 + 0xc);
    local_40._5_1_ = SUB81(uVar11,5);
    uVar2 = *(undefined1 *)((int)__src + 0xd);
    *(byte *)((int)puVar14 + 0xd) = local_40._5_1_ ^ *(byte *)((int)param_5 + 0xd);
    local_40 = CONCAT53(CONCAT41(uVar6,uVar1),CONCAT12(uVar4,CONCAT11(uVar3,(char)uVar9)));
    *(byte *)((int)param_5 + 0xd) = *(byte *)((int)puVar16 + 0xd);
    local_40._6_1_ = SUB81(uVar11,6);
    uVar3 = *(undefined1 *)((int)__src + 0xe);
    *(byte *)((int)puVar14 + 0xe) = local_40._6_1_ ^ *(byte *)((int)param_5 + 0xe);
    local_40._7_1_ = SUB81(uVar11,7);
    *(byte *)((int)param_5 + 0xe) = *(byte *)((int)puVar16 + 0xe);
    uVar1 = *(undefined1 *)((int)__src + 0xf);
    *(byte *)((int)puVar14 + 0xf) = local_40._7_1_ ^ *(byte *)((int)param_5 + 0xf);
    local_40 = CONCAT17(uVar1,CONCAT16(uVar3,CONCAT15(uVar2,CONCAT14(uVar5,(uint)local_40))));
    *(byte *)((int)param_5 + 0xf) = *(byte *)((int)puVar16 + 0xf);
  }
  else {
    uVar6 = param_5[1];
    uVar7 = param_5[2];
    uVar8 = param_5[3];
    uVar17 = *__src;
    uVar18 = __src[1];
    *puVar14 = *param_5 ^ (uint)local_48;
    puVar14[1] = uVar6 ^ local_48._4_4_;
    puVar14[2] = uVar7 ^ (uint)local_40;
    puVar14[3] = uVar8 ^ local_40._4_4_;
    uVar6 = *(uint *)((int)puVar16 + 4);
    uVar9 = puVar16[1];
    uVar7 = *(uint *)((int)puVar16 + 0xc);
    local_48 = uVar17;
    local_40 = uVar18;
    *param_5 = (uint)*puVar16;
    param_5[1] = uVar6;
    param_5[2] = (uint)uVar9;
    param_5[3] = uVar7;
  }
  if (__n - 1 < 7) {
    iVar15 = 0x10;
  }
  else {
    *(ulonglong *)(puVar14 + 4) = CONCAT44(uStack_34,local_38) ^ local_48;
    if (__n == 8) goto LAB_0011af4a;
    iVar15 = 0x18;
  }
  *(byte *)((int)puVar14 + iVar15) = abStack_58[iVar15] ^ *(byte *)((int)&local_48 + iVar15);
  if (iVar15 + 1U < uVar13) {
    *(byte *)((int)puVar14 + iVar15 + 1U) =
         abStack_58[iVar15 + 1] ^ *(byte *)((int)&local_48 + iVar15 + 1);
    if (iVar15 + 2U < uVar13) {
      *(byte *)((int)puVar14 + iVar15 + 2U) =
           abStack_58[iVar15 + 2] ^ *(byte *)((int)&local_48 + iVar15 + 2);
      if (iVar15 + 3U < uVar13) {
        *(byte *)((int)puVar14 + iVar15 + 3U) =
             abStack_58[iVar15 + 3] ^ *(byte *)((int)&local_48 + iVar15 + 3);
        if (iVar15 + 4U < uVar13) {
          *(byte *)((int)puVar14 + iVar15 + 4U) =
               abStack_58[iVar15 + 4] ^ *(byte *)((int)&local_48 + iVar15 + 4);
          if (iVar15 + 5U < uVar13) {
            *(byte *)((int)puVar14 + iVar15 + 5U) =
                 abStack_58[iVar15 + 5] ^ *(byte *)((int)&local_48 + iVar15 + 5);
            if (iVar15 + 6U < uVar13) {
              *(byte *)((int)puVar14 + iVar15 + 6U) =
                   abStack_58[iVar15 + 6] ^ *(byte *)((int)&local_48 + iVar15 + 6);
            }
          }
        }
      }
    }
  }
LAB_0011af4a:
  return param_3 + 0x10;
}
