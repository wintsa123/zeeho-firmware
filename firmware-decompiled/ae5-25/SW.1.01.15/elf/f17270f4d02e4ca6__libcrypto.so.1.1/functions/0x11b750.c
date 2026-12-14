// 功能：实现 CRYPTO_gcm128_setiv：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1000000、0xfffffff0、0x1fffffff。
// 名称：CRYPTO_gcm128_setiv
// 地址：0x11b750
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_gcm128_setiv(undefined4 *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  byte bVar8;
  undefined4 uVar9;
  byte bVar10;
  code *pcVar11;
  uint uVar12;
  int iVar13;
  undefined1 uVar14;
  byte *pbVar15;
  byte bVar16;
  undefined1 uVar17;
  byte bVar18;
  undefined1 uVar19;
  byte bVar20;
  undefined1 uVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  undefined4 *local_40;
  uint local_38;
  byte *local_34;

  pcVar11 = (code *)param_1[0x58];
  param_1[0xc] = 0;
  param_1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  bVar10 = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  if (param_3 == 0xc) {
    uVar9 = *(undefined4 *)(param_2 + 8);
    uVar17 = 0;
    uVar7 = *(undefined4 *)(param_2 + 4);
    uVar19 = 0;
    uVar21 = 0;
    uVar14 = 2;
    *param_1 = *(undefined4 *)param_2;
    param_1[1] = uVar7;
    param_1[2] = uVar9;
    param_1[3] = 0x1000000;
  }
  else {
    param_1[0x10] = 0;
    param_1[0x11] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[0x12] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[0x13] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (param_3 < 0x10) {
      local_38 = param_3;
      local_34 = param_2;
    }
    else {
      bVar24 = 0;
      bVar23 = 0;
      bVar22 = 0;
      bVar20 = 0;
      bVar26 = 0;
      bVar25 = 0;
      bVar18 = 0;
      bVar16 = 0;
      bVar8 = 0;
      bVar5 = 0;
      bVar6 = 0;
      bVar3 = 0;
      bVar4 = 0;
      bVar1 = 0;
      bVar2 = 0;
      pbVar15 = param_2 + 0x10;
      while( true ) {
        *(byte *)(param_1 + 0x10) = bVar8 ^ pbVar15[-0x10];
        *(byte *)((int)param_1 + 0x41) = pbVar15[-0xf] ^ bVar16;
        *(byte *)((int)param_1 + 0x42) = bVar18 ^ pbVar15[-0xe];
        *(byte *)((int)param_1 + 0x43) = bVar25 ^ pbVar15[-0xd];
        *(byte *)(param_1 + 0x11) = bVar26 ^ pbVar15[-0xc];
        *(byte *)((int)param_1 + 0x45) = bVar20 ^ pbVar15[-0xb];
        *(byte *)((int)param_1 + 0x46) = bVar22 ^ pbVar15[-10];
        *(byte *)((int)param_1 + 0x47) = bVar23 ^ pbVar15[-9];
        *(byte *)(param_1 + 0x12) = bVar24 ^ pbVar15[-8];
        *(byte *)((int)param_1 + 0x49) = bVar1 ^ pbVar15[-7];
        *(byte *)((int)param_1 + 0x4a) = bVar2 ^ pbVar15[-6];
        *(byte *)((int)param_1 + 0x4b) = bVar3 ^ pbVar15[-5];
        *(byte *)(param_1 + 0x13) = bVar4 ^ pbVar15[-4];
        *(byte *)((int)param_1 + 0x4d) = bVar5 ^ pbVar15[-3];
        *(byte *)((int)param_1 + 0x4e) = bVar6 ^ pbVar15[-2];
        *(byte *)((int)param_1 + 0x4f) = bVar10 ^ pbVar15[-1];
        (*pcVar11)(param_1 + 0x10);
        if (pbVar15 + 0x10 == param_2 + (param_3 - 0x10 & 0xfffffff0) + 0x20) break;
        bVar1 = *(byte *)((int)param_1 + 0x49);
        bVar8 = *(byte *)(param_1 + 0x10);
        bVar16 = *(byte *)((int)param_1 + 0x41);
        bVar2 = *(byte *)((int)param_1 + 0x4a);
        bVar18 = *(byte *)((int)param_1 + 0x42);
        bVar25 = *(byte *)((int)param_1 + 0x43);
        bVar3 = *(byte *)((int)param_1 + 0x4b);
        bVar26 = *(byte *)(param_1 + 0x11);
        bVar20 = *(byte *)((int)param_1 + 0x45);
        bVar4 = *(byte *)(param_1 + 0x13);
        bVar22 = *(byte *)((int)param_1 + 0x46);
        bVar23 = *(byte *)((int)param_1 + 0x47);
        bVar5 = *(byte *)((int)param_1 + 0x4d);
        bVar24 = *(byte *)(param_1 + 0x12);
        bVar6 = *(byte *)((int)param_1 + 0x4e);
        bVar10 = *(byte *)((int)param_1 + 0x4f);
        pbVar15 = pbVar15 + 0x10;
      }
      local_38 = param_3 & 0xf;
      local_34 = param_2 + ((param_3 - 0x10 >> 4) + 1) * 0x10;
    }
    local_40 = param_1 + 0x10;
    if (local_38 != 0) {
      *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) ^ *local_34;
      if (((((local_38 != 1) &&
            (*(byte *)((int)param_1 + 0x41) = local_34[1] ^ *(byte *)((int)param_1 + 0x41),
            local_38 != 2)) &&
           (*(byte *)((int)param_1 + 0x42) = local_34[2] ^ *(byte *)((int)param_1 + 0x42),
           local_38 != 3)) &&
          ((((*(byte *)((int)param_1 + 0x43) = *(byte *)((int)param_1 + 0x43) ^ local_34[3],
             local_38 != 4 &&
             (*(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) ^ local_34[4], local_38 != 5))
            && ((*(byte *)((int)param_1 + 0x45) = *(byte *)((int)param_1 + 0x45) ^ local_34[5],
                local_38 != 6 &&
                ((*(byte *)((int)param_1 + 0x46) = *(byte *)((int)param_1 + 0x46) ^ local_34[6],
                 local_38 != 7 &&
                 (*(byte *)((int)param_1 + 0x47) = *(byte *)((int)param_1 + 0x47) ^ local_34[7],
                 local_38 != 8)))))) &&
           (*(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) ^ local_34[8], local_38 != 9))))
         && ((((*(byte *)((int)param_1 + 0x49) = *(byte *)((int)param_1 + 0x49) ^ local_34[9],
               local_38 != 10 &&
               (*(byte *)((int)param_1 + 0x4a) = *(byte *)((int)param_1 + 0x4a) ^ local_34[10],
               local_38 != 0xb)) &&
              (*(byte *)((int)param_1 + 0x4b) = *(byte *)((int)param_1 + 0x4b) ^ local_34[0xb],
              local_38 != 0xc)) &&
             ((*(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) ^ local_34[0xc],
              local_38 != 0xd &&
              (*(byte *)((int)param_1 + 0x4d) = *(byte *)((int)param_1 + 0x4d) ^ local_34[0xd],
              local_38 == 0xf)))))) {
        *(byte *)((int)param_1 + 0x4e) = *(byte *)((int)param_1 + 0x4e) ^ local_34[0xe];
      }
      (*pcVar11)(local_40);
    }
    *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) ^ (byte)((param_3 & 0x1fffffff) >> 0x15);
    *(byte *)((int)param_1 + 0x4d) =
         *(byte *)((int)param_1 + 0x4d) ^ (byte)((param_3 & 0x1fffffff) >> 0xd);
    *(byte *)((int)param_1 + 0x4b) = *(byte *)((int)param_1 + 0x4b) ^ (byte)(param_3 >> 0x1d);
    *(byte *)((int)param_1 + 0x4e) =
         *(byte *)((int)param_1 + 0x4e) ^ (byte)((param_3 & 0x1fffffff) >> 5);
    *(byte *)((int)param_1 + 0x4f) = *(byte *)((int)param_1 + 0x4f) ^ (byte)(param_3 << 3);
    (*pcVar11)(local_40,param_1 + 0x18);
    uVar12 = param_1[0x13];
    iVar13 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
             uVar12 >> 0x18) + 1;
    *param_1 = param_1[0x10];
    param_1[1] = param_1[0x11];
    param_1[2] = param_1[0x12];
    param_1[3] = param_1[0x13];
    uVar19 = (undefined1)((uint)iVar13 >> 0x10);
    uVar17 = (undefined1)((uint)iVar13 >> 8);
    uVar21 = (undefined1)((uint)iVar13 >> 0x18);
    uVar14 = (undefined1)iVar13;
  }
  param_1[0x10] = 0;
  param_1[0x11] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x12] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x13] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (*(code *)param_1[0x5c])(param_1,param_1 + 8,param_1[0x5d]);
  *(undefined1 *)(param_1 + 3) = uVar21;
  *(undefined1 *)((int)param_1 + 0xd) = uVar19;
  *(undefined1 *)((int)param_1 + 0xe) = uVar17;
  *(undefined1 *)((int)param_1 + 0xf) = uVar14;
  return;
}
