// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp、memchr、FUN_0003da38、FT_Stream_ExtractFrame，操作全局量 LAB_0003da9e、LAB_0003dc50，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003da74
// 地址：0x3da74
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003da74(int param_1,char *param_2,uint *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  size_t sVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined1 *puVar12;
  uint *puVar13;
  size_t __n;
  int iVar14;
  int iVar15;
  void *__s;
  undefined4 *puVar16;
  undefined4 uVar17;
  uint local_2c [2];

  iVar15 = *(int *)(param_1 + 0x58);
  *param_3 = 0;
  if (*(char *)(param_1 + 0x30c) != '\0') {
    uVar10 = *(uint *)(param_1 + 0x308);
    puVar12 = (undefined1 *)(*(int *)(param_1 + 0x2f8) + 8);
    puVar11 = (uint *)(puVar12 + uVar10 * 4);
LAB_0003da9e:
    if (param_2 == (char *)0x0 || iVar15 == 0) {
      return 6;
    }
    sVar4 = strlen(param_2);
    if (sVar4 == 0) {
      return 6;
    }
    if (uVar10 == 0) {
      return 6;
    }
    while( true ) {
      uVar7 = (uint)CONCAT11(puVar12[2],puVar12[3]);
      if (CONCAT11(*puVar12,puVar12[1]) == *(short *)(iVar15 + 0xe)) break;
      uVar10 = uVar10 - 1;
      puVar11 = (uint *)(uVar7 * 10 + (int)puVar11);
      puVar12 = puVar12 + 4;
      if (uVar10 == 0) {
        return 6;
      }
    }
    if (uVar7 == 0) {
      return 6;
    }
    puVar13 = (uint *)(uVar7 * 10 + (int)puVar11);
    do {
      bVar3 = *(byte *)((int)puVar11 + 5);
      if ((int)((uint)bVar3 << 0x1b) < 0) {
        uVar7 = *puVar11;
        __n = *(size_t *)(param_1 + 0x304);
        uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
        if ((uVar7 < __n) && (sVar4 < __n - uVar7)) {
          iVar14 = *(int *)(param_1 + 0x300);
          iVar15 = strncmp(param_2,(char *)(uVar7 + iVar14),__n - uVar7);
          if (iVar15 == 0) {
            uVar10 = bVar3 & 0xf;
            uVar7 = *(uint *)((int)puVar11 + 6);
            uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18;
            if (uVar10 == 2) {
LAB_0003dc50:
              *param_3 = uVar10;
              param_3[1] = uVar7;
              return 0;
            }
            if (uVar10 < 3) {
              if (uVar7 < __n) {
                __s = (void *)(iVar14 + uVar7);
                pvVar5 = memchr(__s,0,__n);
                if (pvVar5 != (void *)0x0) {
                  param_3[1] = (uint)__s;
                  *param_3 = 1;
                  return 0;
                }
              }
            }
            else if (uVar10 == 3) goto LAB_0003dc50;
          }
        }
      }
      puVar11 = (uint *)((int)puVar11 + 10);
      if (puVar11 == puVar13) {
        return 6;
      }
    } while( true );
  }
  uVar17 = *(undefined4 *)(param_1 + 0x68);
  puVar16 = (undefined4 *)(param_1 + 0x2f8);
  *puVar16 = 0;
  *(undefined4 *)(param_1 + 0x2fc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x300) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x304) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x30c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar14 = FUN_0003da38(param_1,0x42444620,uVar17,local_2c);
  if (((iVar14 != 0) || (local_2c[0] < 8)) ||
     (iVar14 = FT_Stream_ExtractFrame(uVar17,local_2c[0],puVar16), iVar14 != 0)) {
    return 8;
  }
  puVar8 = *(undefined1 **)(param_1 + 0x2f8);
  *(undefined1 **)(param_1 + 0x2fc) = puVar8 + local_2c[0];
  uVar7 = *(uint *)(puVar8 + 4);
  uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  uVar10 = (uint)CONCAT11(puVar8[2],puVar8[3]);
  if (((CONCAT11(*puVar8,puVar8[1]) == 1 && 7 < uVar7) && (uVar10 <= uVar7 - 8 >> 2)) &&
     (uVar7 + 1 <= local_2c[0])) {
    puVar12 = puVar8 + 8;
    puVar11 = (uint *)(puVar12 + uVar10 * 4);
    *(undefined1 **)(param_1 + 0x300) = puVar8 + uVar7;
    *(uint *)(param_1 + 0x304) = local_2c[0] - uVar7;
    *(uint *)(param_1 + 0x308) = uVar10;
    puVar13 = puVar11;
    if (uVar10 != 0) {
      uVar6 = uVar10;
      puVar9 = puVar12;
      do {
        puVar1 = puVar9 + 2;
        uVar6 = uVar6 - 1;
        puVar2 = puVar9 + 3;
        puVar9 = puVar9 + 4;
        puVar13 = (uint *)((uint)CONCAT11(*puVar1,*puVar2) * 10 + (int)puVar13);
      } while (uVar6 != 0);
    }
    if (puVar13 <= puVar8 + uVar7) {
      *(undefined1 *)(param_1 + 0x30c) = 1;
      goto LAB_0003da9e;
    }
  }
  FT_Stream_ReleaseFrame(uVar17,puVar16);
  *puVar16 = 0;
  *(undefined4 *)(param_1 + 0x2fc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x300) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x304) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x30c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return 8;
}
