// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00024220、FUN_00046b90、CRYPTO_free、FUN_00024130、FUN_000241d0，操作全局量 LAB_00046e80、DAT_0005ca18，根据条件分支处理，包含循环遍历。
// 名称：FUN_00046d70
// 地址：0x46d70
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00046d70(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *ptr;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint local_134 [2];
  undefined2 local_12c;
  ushort local_12a;
  undefined1 auStack_128 [260];

  uVar12 = param_2[4];
  if (param_2[3] + uVar12 <= (uint)param_2[1]) {
    uVar7 = *(uint *)(param_1 + 0x4f8);
    if (uVar7 < 0x454c) {
      uVar7 = 0x454c;
    }
    if ((uint)param_2[1] <= uVar7) {
      if (uVar12 == 0) {
        return 0xfffffffd;
      }
      local_134[1] = 0;
      local_12a = *(ushort *)(param_2 + 2) << 8 | *(ushort *)(param_2 + 2) >> 8;
      local_12c = 0;
      iVar3 = FUN_00024220(*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x110),local_134 + 1);
      if (iVar3 == 0) {
        puVar13 = (undefined4 *)FUN_00046b90(param_2[1],1);
        if (puVar13 == (undefined4 *)0x0) goto LAB_00046e80;
        puVar1 = param_2;
        puVar2 = puVar13;
        do {
          puVar15 = puVar2;
          puVar14 = puVar1;
          uVar5 = puVar14[1];
          uVar6 = puVar14[2];
          uVar10 = puVar14[3];
          *puVar15 = *puVar14;
          puVar15[1] = uVar5;
          puVar15[2] = uVar6;
          puVar15[3] = uVar10;
          puVar1 = puVar14 + 4;
          puVar2 = puVar15 + 4;
        } while (puVar14 + 4 != param_2 + 8);
        uVar5 = puVar14[5];
        uVar6 = puVar14[6];
        puVar15[4] = puVar14[4];
        puVar15[5] = uVar5;
        puVar15[6] = uVar6;
        puVar13[3] = 0;
        puVar13[4] = puVar13[1];
      }
      else {
        puVar13 = *(undefined4 **)(iVar3 + 8);
        if (puVar13[1] != param_2[1]) goto LAB_00046e80;
      }
      if (puVar13[0xc] == 0) {
        while( true ) {
          uVar7 = uVar12;
          if (0xff < uVar12) {
            uVar7 = 0x100;
          }
          iVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x38))
                            (param_1,0x16,0,auStack_128,uVar7,0,local_134);
          if (iVar4 < 1) break;
          uVar12 = uVar12 - local_134[0];
          if (uVar12 == 0) {
            return 0xfffffffd;
          }
        }
      }
      else {
        iVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x38))
                          (param_1,0x16,0,param_2[3] + puVar13[0xb],uVar12,0,local_134);
        if ((0 < iVar4) && (local_134[0] == uVar12)) {
          if ((int)uVar12 < 9) {
            uVar7 = param_2[3];
            if ((int)uVar7 < (int)(uVar7 + uVar12)) {
              do {
                iVar4 = (int)uVar7 >> 3;
                uVar8 = uVar7 & 7;
                uVar7 = uVar7 + 1;
                *(byte *)(puVar13[0xc] + iVar4) =
                     (byte)(1 << uVar8) | *(byte *)(puVar13[0xc] + iVar4);
              } while ((int)uVar7 < (int)(param_2[3] + uVar12));
            }
          }
          else {
            iVar4 = (int)param_2[3] >> 3;
            *(byte *)(puVar13[0xc] + iVar4) =
                 (&DAT_0005ca18)[param_2[3] & 7] | *(byte *)(puVar13[0xc] + iVar4);
            uVar7 = param_2[3] + uVar12;
            iVar11 = ((int)param_2[3] >> 3) + 1;
            iVar4 = (int)(uVar7 - 1) >> 3;
            if (iVar11 < iVar4) {
              do {
                *(undefined1 *)(puVar13[0xc] + iVar11) = 0xff;
                iVar11 = iVar11 + 1;
                uVar7 = param_2[3] + uVar12;
                iVar4 = (int)(uVar7 - 1) >> 3;
              } while (iVar11 < iVar4);
            }
            *(byte *)(puVar13[0xc] + iVar4) =
                 (&DAT_0005ca20)[uVar7 & 7] | *(byte *)(puVar13[0xc] + iVar4);
          }
          uVar12 = param_2[1];
          if (uVar12 != 0) {
            ptr = (char *)puVar13[0xc];
            iVar4 = (int)(uVar12 - 1) >> 3;
            pcVar9 = ptr + iVar4;
            if (ptr[iVar4] == (&DAT_0005ca20)[uVar12 & 7]) {
              if (0 < iVar4) {
                do {
                  pcVar9 = pcVar9 + -1;
                  if (*pcVar9 != -1) goto LAB_00046e56;
                } while (ptr != pcVar9);
              }
              CRYPTO_free(ptr);
              puVar13[0xc] = 0;
            }
LAB_00046e56:
            if (iVar3 != 0) {
              return 0xfffffffd;
            }
            iVar3 = FUN_00024130(local_134 + 1,puVar13);
            if ((iVar3 != 0) &&
               (iVar3 = FUN_000241d0(*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x110),iVar3),
               iVar3 != 0)) {
              return 0xfffffffd;
            }
            goto LAB_00046e82;
          }
        }
      }
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      goto LAB_00046e82;
    }
  }
LAB_00046e80:
  puVar13 = (undefined4 *)0x0;
LAB_00046e82:
  FUN_00046d2c(puVar13);
  return 0xffffffff;
}
