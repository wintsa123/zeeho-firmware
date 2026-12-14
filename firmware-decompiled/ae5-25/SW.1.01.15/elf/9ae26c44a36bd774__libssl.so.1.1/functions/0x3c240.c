// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0003f160、CRYPTO_zalloc、FUN_00042048、FUN_0003c198、FUN_0003f114，使用字符串 "ssl/statem/extensions.c"，并访问全局量 LAB_0003c4c4，根据条件分支处理。
// 名称：FUN_0003c240
// 地址：0x3c240
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003c240(int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,int *param_5,
            int param_6)

{
  void *ptr;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  ushort *puVar15;
  ushort *puVar16;
  int iVar17;
  int local_2c [2];

  iVar13 = *(int *)(param_1 + 0x404);
  puVar15 = (ushort *)*param_2;
  iVar6 = iVar13 + 0xf8;
  uVar11 = param_2[1];
  *param_4 = 0;
  uVar8 = param_3 & 0x80;
  if (uVar8 != 0) {
    FUN_0003f160(iVar6);
  }
  iVar13 = *(int *)(iVar13 + 0xfc) + 0x1a;
  ptr = (void *)CRYPTO_zalloc(iVar13 * 0x18,"ssl/statem/extensions.c",0x23b);
  if (ptr == (void *)0x0) {
    FUN_00042048(param_1,0x50,0x1b3,0x41,"ssl/statem/extensions.c",0x23d);
  }
  else {
    if (uVar11 == 0) {
LAB_0003c4c4:
      if (param_6 == 0) {
LAB_0003c4fe:
        *param_4 = ptr;
        if (param_5 != (int *)0x0) {
          *param_5 = iVar13;
        }
        return 1;
      }
      puVar2 = &DAT_00071a20;
      do {
        puVar12 = puVar2;
        puVar2 = puVar12 + 8;
        if (puVar2 == &DAT_00071d60) goto LAB_0003c4fe;
      } while (((puVar12[10] == 0) || ((puVar12[9] & param_3) == 0)) ||
              ((iVar6 = FUN_0003c198(param_1,puVar12[9],param_3), iVar6 == 0 ||
               (iVar6 = (*(code *)puVar12[10])(param_1,param_3), iVar6 != 0))));
    }
    else {
      if (3 < uVar11) {
        uVar7 = (*puVar15 & 0xff) << 8 | (uint)(*puVar15 >> 8);
        iVar17 = 0;
        do {
          uVar14 = (puVar15[1] & 0xff) << 8 | (uint)(puVar15[1] >> 8);
          if (uVar11 - 4 < uVar14) break;
          uVar11 = (uVar11 - 4) - uVar14;
          iVar1 = 0;
          puVar9 = &DAT_00071a20;
          do {
            if (*puVar9 == uVar7) {
              uVar10 = puVar9[1];
              if ((param_3 & uVar10) == 0) goto LAB_0003c306;
              if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c < 0) {
                iVar3 = uVar10 << 0x1f;
              }
              else {
                iVar3 = uVar10 << 0x1e;
              }
              if (-1 < iVar3) goto LAB_0003c32e;
              goto LAB_0003c306;
            }
            iVar1 = iVar1 + 1;
            puVar9 = puVar9 + 8;
          } while (iVar1 != 0x1a);
          local_2c[0] = 0;
          if (uVar8 == 0) {
            if ((param_3 & 0x100) == 0) {
              uVar5 = 2;
            }
            else {
              uVar5 = 0;
            }
          }
          else {
            uVar5 = 1;
          }
          iVar1 = FUN_0003f114(iVar6,uVar5,uVar7,local_2c);
          puVar2 = (undefined4 *)0x0;
          if (iVar1 != 0) {
            uVar10 = *(uint *)(iVar1 + 8);
            if ((param_3 & uVar10) != 0) {
              if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c < 0) {
                iVar1 = uVar10 << 0x1f;
              }
              else {
                iVar1 = uVar10 << 0x1e;
              }
              if (-1 < iVar1) {
                iVar1 = local_2c[0] + 0x1a;
LAB_0003c32e:
                puVar2 = (undefined4 *)(iVar1 * 0x18 + (int)ptr);
                if (puVar2[2] != 1) goto LAB_0003c336;
              }
            }
LAB_0003c306:
            FUN_00042048(param_1,0x2f,0x1b3,0x6e,"ssl/statem/extensions.c",600);
            goto LAB_0003c402;
          }
LAB_0003c336:
          if (uVar11 != 0 && (uVar8 != 0 && uVar7 == 0x29)) goto LAB_0003c306;
          uVar10 = ((int)puVar2 - (int)ptr >> 3) * -0x55555555;
          if (((uVar10 < 0x1a) &&
              (uVar7 != 0x12 && (uVar7 != 0xff01 && ((param_3 & 0x6080) == 0 && uVar7 != 0x2c)))) &&
             (-1 < (int)((uint)*(byte *)(uVar10 + param_1 + 0x510) << 0x1e))) {
            FUN_00042048(param_1,0x6e,0x1b3,0xd9,"ssl/statem/extensions.c",0x273);
            goto LAB_0003c402;
          }
          puVar16 = puVar15 + 2;
          iVar1 = iVar17;
          if (puVar2 != (undefined4 *)0x0) {
            pcVar4 = *(code **)(param_1 + 0x52c);
            iVar1 = iVar17 + 1;
            puVar2[4] = uVar7;
            puVar2[5] = iVar17;
            *puVar2 = puVar16;
            puVar2[1] = uVar14;
            puVar2[2] = 1;
            if (pcVar4 != (code *)0x0) {
              (*pcVar4)(param_1,*(int *)(param_1 + 0x1c) == 0,uVar7,puVar16,uVar14,
                        *(undefined4 *)(param_1 + 0x530));
            }
          }
          if (uVar11 == 0) goto LAB_0003c4c4;
          if (uVar11 < 2) break;
          puVar15 = (ushort *)((int)puVar16 + uVar14);
          uVar7 = (*(ushort *)((int)puVar16 + uVar14) & 0xff) << 8 |
                  (uint)(*(ushort *)((int)puVar16 + uVar14) >> 8);
          iVar17 = iVar1;
        } while (1 < uVar11 - 2);
      }
      FUN_00042048(param_1,0x32,0x1b3,0x6e,"ssl/statem/extensions.c",0x24a);
    }
LAB_0003c402:
    CRYPTO_free(ptr);
  }
  return 0;
}
