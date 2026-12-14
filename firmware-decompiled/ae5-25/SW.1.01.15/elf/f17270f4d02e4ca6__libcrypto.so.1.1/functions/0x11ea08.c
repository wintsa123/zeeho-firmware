// 功能：实现 CRYPTO_ocb128_aad：处理相关业务逻辑；调用 CARRY4、FUN_0011e008、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CRYPTO_ocb128_aad
// 地址：0x11ea08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_ocb128_aad(undefined4 *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint local_78;
  uint uStack_74;
  uint *local_60;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;

  uVar9 = param_1[0x12];
  uVar3 = uVar9 + (param_3 >> 4);
  uVar5 = param_1[0x13] + (uint)CARRY4(uVar9,param_3 >> 4);
  local_78 = uVar9 + 1;
  uStack_74 = param_1[0x13] + (uint)(0xfffffffe < uVar9);
  bVar14 = uStack_74 <= uVar5;
  if (uVar5 == uStack_74) {
    bVar14 = local_78 <= uVar3;
  }
  local_60 = param_2;
  if (bVar14) {
    do {
      local_60 = param_2 + 4;
      if ((local_78 & 1) == 0) {
        iVar8 = 0;
        uVar9 = local_78;
        uVar6 = uStack_74;
        do {
          uVar4 = uVar9 >> 1;
          uVar9 = uVar4 | uVar6 << 0x1f;
          iVar8 = iVar8 + 1;
          uVar6 = uVar6 >> 1;
        } while ((uVar4 & 1) == 0);
      }
      else {
        iVar8 = 0;
      }
      puVar1 = (uint *)FUN_0011e008(param_1,iVar8);
      if (puVar1 == (uint *)0x0) {
        return 0;
      }
      uVar9 = *puVar1;
      uVar4 = puVar1[1];
      uVar10 = param_1[0x16];
      uVar12 = param_1[0x17];
      bVar14 = 0xfffffffe < local_78;
      local_78 = local_78 + 1;
      uStack_74 = uStack_74 + bVar14;
      uVar6 = param_1[0x18];
      uVar7 = param_1[0x19];
      param_1[0x16] = uVar10 ^ uVar9;
      param_1[0x17] = uVar12 ^ uVar4;
      uVar11 = puVar1[2];
      uVar13 = puVar1[3];
      param_1[0x18] = uVar6 ^ uVar11;
      param_1[0x19] = uVar7 ^ uVar13;
      local_38 = *param_2 ^ uVar10 ^ uVar9;
      uStack_34 = param_2[1] ^ uVar12 ^ uVar4;
      local_30 = param_2[2] ^ uVar6 ^ uVar11;
      uStack_2c = param_2[3] ^ uVar7 ^ uVar13;
      (*(code *)*param_1)(&local_38,&local_38,param_1[2]);
      bVar14 = uStack_74 <= uVar5;
      if (uVar5 == uStack_74) {
        bVar14 = local_78 <= uVar3;
      }
      param_1[0x1a] = param_1[0x1a] ^ local_38;
      param_1[0x1b] = param_1[0x1b] ^ uStack_34;
      param_1[0x1c] = param_1[0x1c] ^ local_30;
      param_1[0x1d] = param_1[0x1d] ^ uStack_2c;
      param_2 = local_60;
    } while (bVar14);
  }
  param_3 = param_3 & 0xf;
  if (param_3 != 0) {
    uVar9 = param_1[8];
    uVar6 = param_1[9];
    uStack_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar10 = param_1[0x16];
    uVar11 = param_1[0x17];
    uVar4 = param_1[0x18];
    uVar7 = param_1[0x19];
    uVar12 = param_1[10];
    uVar13 = param_1[0xb];
    local_38 = 0;
    param_1[0x16] = uVar10 ^ uVar9;
    param_1[0x17] = uVar11 ^ uVar6;
    param_1[0x18] = uVar4 ^ uVar12;
    param_1[0x19] = uVar7 ^ uVar13;
    pvVar2 = memcpy(&local_38,local_60,param_3);
    *(undefined1 *)((int)&local_38 + param_3) = 0x80;
    local_38 = local_38 ^ uVar10 ^ uVar9;
    uStack_34 = uStack_34 ^ uVar11 ^ uVar6;
    local_30 = local_30 ^ uVar4 ^ uVar12;
    uStack_2c = uStack_2c ^ uVar7 ^ uVar13;
    (*(code *)*param_1)(pvVar2,pvVar2,param_1[2]);
    param_1[0x1a] = param_1[0x1a] ^ local_38;
    param_1[0x1b] = param_1[0x1b] ^ uStack_34;
    param_1[0x1c] = param_1[0x1c] ^ local_30;
    param_1[0x1d] = param_1[0x1d] ^ uStack_2c;
  }
  param_1[0x12] = uVar3;
  param_1[0x13] = uVar5;
  return 1;
}
