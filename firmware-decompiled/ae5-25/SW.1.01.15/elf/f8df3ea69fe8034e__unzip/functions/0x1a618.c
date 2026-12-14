// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00018d10、FUN_00018f0c、FUN_0001865c、memcpy，操作全局量 DAT_0002a4b8、DAT_000d2a7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a618
// 地址：0x1a618
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001a618(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar12;
  undefined1 *puVar11;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint __n;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint local_4c;

  uVar13 = *(uint *)(&DAT_0002a4b8 + param_4 * 4);
  uVar8 = *(uint *)(&DAT_0002a4b8 + param_3 * 4);
  local_4c = DAT_000d2a7c;
  uVar14 = DAT_000d2a84;
  uVar18 = DAT_000d2a80;
  iVar9 = DAT_000d18c0;
joined_r0x0001a664:
  do {
    while (uVar16 = local_4c, DAT_000d18c0 = iVar9, param_3 <= (int)uVar14) {
LAB_0001a68e:
      uVar2 = uVar18 & uVar8;
      iVar15 = param_1 + uVar2 * 8;
      iVar9 = param_1;
      while( true ) {
        uVar2 = (uint)*(byte *)(iVar9 + uVar2 * 8);
        uVar18 = uVar18 >> (uint)*(byte *)(iVar15 + 1);
        uVar14 = uVar14 - *(byte *)(iVar15 + 1);
        if (uVar2 == 0x20) break;
        iVar9 = DAT_000d18c0;
        if (uVar2 < 0x1f) goto joined_r0x0001a764;
        if (uVar2 == 0x1f) {
          DAT_000d2a80 = uVar18;
          DAT_000d2a84 = uVar14;
          DAT_000d2a7c = local_4c;
          return 0;
        }
        if (uVar2 == 99) {
          return 1;
        }
        for (; DAT_000d18c0 = iVar9, (int)uVar14 < (int)(uVar2 & 0x1f); uVar14 = uVar14 + 8) {
          DAT_000d18c0 = iVar9 + -1;
          if (iVar9 < 1) {
            uVar3 = FUN_00018d10();
            if (uVar3 == 0xffffffff) {
              if ((int)uVar14 < 0) {
                return 1;
              }
              break;
            }
          }
          else {
            uVar3 = (uint)*DAT_000d18bc;
            DAT_000d18bc = DAT_000d18bc + 1;
          }
          uVar18 = uVar18 | uVar3 << (uVar14 & 0xff);
          iVar9 = DAT_000d18c0;
        }
        iVar9 = *(int *)(iVar15 + 4);
        uVar2 = uVar18 & *(uint *)(&DAT_0002a4b8 + (uVar2 & 0x1f) * 4);
        iVar15 = iVar9 + uVar2 * 8;
      }
      uVar2 = local_4c + 1;
      if (uVar2 != 0x10000) {
        local_4c = uVar2;
      }
      *(char *)((int)&DAT_000c18b0 + uVar16) = (char)*(undefined2 *)(iVar15 + 4);
      iVar9 = DAT_000d18c0;
      if (uVar2 == 0x10000) {
        if (DAT_000d19b8 == 0) {
          iVar9 = FUN_00018f0c(&DAT_000c18b0);
        }
        else {
          iVar9 = FUN_0001865c();
        }
        if (iVar9 != 0) {
          return iVar9;
        }
        local_4c = 0;
        iVar9 = DAT_000d18c0;
      }
    }
    DAT_000d18c0 = iVar9 + -1;
    if (iVar9 < 1) {
      uVar2 = FUN_00018d10();
      if (uVar2 == 0xffffffff) {
        if ((int)uVar14 < 0) {
          return 1;
        }
        goto LAB_0001a68e;
      }
    }
    else {
      uVar2 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
    }
    uVar16 = uVar14 & 0xff;
    uVar14 = uVar14 + 8;
    uVar18 = uVar18 | uVar2 << uVar16;
    iVar9 = DAT_000d18c0;
  } while( true );
joined_r0x0001a764:
  DAT_000d18c0 = iVar9;
  if ((int)uVar2 <= (int)uVar14) goto LAB_0001a79c;
  DAT_000d18c0 = iVar9 + -1;
  if (iVar9 < 1) {
    uVar16 = FUN_00018d10();
    if (uVar16 == 0xffffffff) {
      if ((int)uVar14 < 0) {
        return 1;
      }
      goto LAB_0001a79c;
    }
  }
  else {
    uVar16 = (uint)*DAT_000d18bc;
    DAT_000d18bc = DAT_000d18bc + 1;
  }
  uVar3 = uVar14 & 0xff;
  uVar14 = uVar14 + 8;
  uVar18 = uVar18 | uVar16 << uVar3;
  iVar9 = DAT_000d18c0;
  goto joined_r0x0001a764;
LAB_0001a79c:
  uVar1 = *(ushort *)(iVar15 + 4);
  uVar3 = *(uint *)(&DAT_0002a4b8 + uVar2 * 4);
  uVar16 = uVar18 >> uVar2;
  iVar9 = DAT_000d18c0;
  for (uVar14 = uVar14 - uVar2; DAT_000d18c0 = iVar9, (int)uVar14 < param_4; uVar14 = uVar14 + 8) {
    DAT_000d18c0 = iVar9 + -1;
    if (iVar9 < 1) {
      uVar2 = FUN_00018d10();
      if (uVar2 == 0xffffffff) {
        if ((int)uVar14 < 0) {
          return 1;
        }
        break;
      }
    }
    else {
      uVar2 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
    }
    uVar16 = uVar16 | uVar2 << (uVar14 & 0xff);
    iVar9 = DAT_000d18c0;
  }
  uVar2 = uVar13 & uVar16;
  iVar15 = param_2 + uVar2 * 8;
  iVar9 = param_2;
  while( true ) {
    uVar2 = (uint)*(byte *)(iVar9 + uVar2 * 8);
    uVar16 = uVar16 >> (uint)*(byte *)(iVar15 + 1);
    uVar14 = uVar14 - *(byte *)(iVar15 + 1);
    if (uVar2 < 0x20) break;
    if (uVar2 == 99) {
      return 1;
    }
    iVar9 = DAT_000d18c0;
    for (; DAT_000d18c0 = iVar9, (int)uVar14 < (int)(uVar2 & 0x1f); uVar14 = uVar14 + 8) {
      DAT_000d18c0 = iVar9 + -1;
      if (iVar9 < 1) {
        uVar4 = FUN_00018d10();
        if (uVar4 == 0xffffffff) {
          if ((int)uVar14 < 0) {
            return 1;
          }
          break;
        }
      }
      else {
        uVar4 = (uint)*DAT_000d18bc;
        DAT_000d18bc = DAT_000d18bc + 1;
      }
      uVar16 = uVar16 | uVar4 << (uVar14 & 0xff);
      iVar9 = DAT_000d18c0;
    }
    iVar9 = *(int *)(iVar15 + 4);
    uVar2 = *(uint *)(&DAT_0002a4b8 + (uVar2 & 0x1f) * 4) & uVar16;
    iVar15 = iVar9 + uVar2 * 8;
  }
  for (; (int)uVar14 < (int)uVar2; uVar14 = uVar14 + 8) {
    if (DAT_000d18c0 < 1) {
      DAT_000d18c0 = DAT_000d18c0 + -1;
      uVar4 = FUN_00018d10();
      if (uVar4 == 0xffffffff) {
        if ((int)uVar14 < 0) {
          return 1;
        }
        break;
      }
    }
    else {
      uVar4 = (uint)*DAT_000d18bc;
      DAT_000d18bc = DAT_000d18bc + 1;
      DAT_000d18c0 = DAT_000d18c0 + -1;
    }
    uVar16 = uVar16 | uVar4 << (uVar14 & 0xff);
  }
  uVar18 = (uint)uVar1 + (uVar3 & uVar18);
  uVar3 = (local_4c - *(ushort *)(iVar15 + 4)) - (*(uint *)(&DAT_0002a4b8 + uVar2 * 4) & uVar16);
  do {
    while( true ) {
      uVar3 = uVar3 & 0xffff;
      uVar4 = local_4c;
      if (local_4c < uVar3) {
        uVar4 = uVar3;
      }
      __n = 0x10000 - uVar4;
      if (uVar18 <= 0x10000 - uVar4) {
        __n = uVar18;
      }
      uVar18 = uVar18 - __n;
      if (local_4c - uVar3 < __n) {
        uVar4 = __n - 1;
        if (uVar4 < 0xf || uVar3 < local_4c + 0x10 && local_4c < uVar3 + 0x10) {
          puVar7 = (undefined1 *)((int)&DAT_000c18b0 + local_4c);
          puVar12 = (undefined1 *)((int)&DAT_000c18b0 + uVar3);
          do {
            puVar11 = puVar12 + 1;
            *puVar7 = *puVar12;
            puVar7 = puVar7 + 1;
            puVar12 = puVar11;
          } while (puVar11 != (undefined1 *)((int)&DAT_000c18b0 + __n + uVar3));
        }
        else {
          puVar6 = (undefined8 *)((int)&DAT_000c18b0 + local_4c);
          puVar19 = (undefined8 *)((__n & 0xfffffff0) + (int)puVar6);
          puVar5 = (undefined8 *)((int)&DAT_000c18b0 + uVar3);
          do {
            uVar20 = *puVar5;
            uVar21 = puVar5[1];
            puVar5 = puVar5 + 2;
            *puVar6 = uVar20;
            puVar6[1] = uVar21;
            puVar6 = puVar6 + 2;
          } while (puVar19 != puVar6);
          uVar17 = __n & 0xfffffff0;
          iVar9 = uVar3 + uVar17;
          iVar15 = local_4c + uVar17;
          if (__n != uVar17) {
            iVar10 = uVar4 - uVar17;
            *(undefined1 *)((int)&DAT_000c18b0 + iVar15) =
                 *(undefined1 *)((int)&DAT_000c18b0 + iVar9);
            if (((((uVar4 != uVar17) &&
                  (*(undefined1 *)((int)&DAT_000c18b0 + iVar15 + 1) =
                        *(undefined1 *)((int)&DAT_000c18b0 + iVar9 + 1), iVar10 != 1)) &&
                 (*(undefined1 *)((int)&DAT_000c18b0 + iVar15 + 2) =
                       *(undefined1 *)((int)&DAT_000c18b0 + iVar9 + 2), iVar10 != 2)) &&
                ((((*(undefined1 *)((int)&DAT_000c18b0 + iVar15 + 3) =
                         *(undefined1 *)((int)&DAT_000c18b0 + iVar9 + 3), iVar10 != 3 &&
                   (*(undefined1 *)((int)&DAT_000c18b4 + iVar15) =
                         *(undefined1 *)((int)&DAT_000c18b4 + iVar9), iVar10 != 4)) &&
                  ((*(undefined1 *)((int)&DAT_000c18b4 + iVar15 + 1) =
                         *(undefined1 *)((int)&DAT_000c18b4 + iVar9 + 1), iVar10 != 5 &&
                   ((*(undefined1 *)((int)&DAT_000c18b4 + iVar15 + 2) =
                          *(undefined1 *)((int)&DAT_000c18b4 + iVar9 + 2), iVar10 != 6 &&
                    (*(undefined1 *)((int)&DAT_000c18b4 + iVar15 + 3) =
                          *(undefined1 *)((int)&DAT_000c18b4 + iVar9 + 3), iVar10 != 7)))))) &&
                 (*(undefined1 *)((int)&DAT_000c18b8 + iVar15) =
                       *(undefined1 *)((int)&DAT_000c18b8 + iVar9), iVar10 != 8)))) &&
               ((((*(undefined1 *)((int)&DAT_000c18b8 + iVar15 + 1) =
                        *(undefined1 *)((int)&DAT_000c18b8 + iVar9 + 1), iVar10 != 9 &&
                  (*(undefined1 *)((int)&DAT_000c18b8 + iVar15 + 2) =
                        *(undefined1 *)((int)&DAT_000c18b8 + iVar9 + 2), iVar10 != 10)) &&
                 (*(undefined1 *)((int)&DAT_000c18b8 + iVar15 + 3) =
                       *(undefined1 *)((int)&DAT_000c18b8 + iVar9 + 3), iVar10 != 0xb)) &&
                ((*(undefined1 *)((int)&DAT_000c18bc + iVar15) =
                       *(undefined1 *)((int)&DAT_000c18bc + iVar9), iVar10 != 0xc &&
                 (*(undefined1 *)((int)&DAT_000c18bc + iVar15 + 1) =
                       *(undefined1 *)((int)&DAT_000c18bc + iVar9 + 1), iVar10 != 0xd)))))) {
              *(undefined1 *)((int)&DAT_000c18bc + iVar15 + 2) =
                   *(undefined1 *)((int)&DAT_000c18bc + iVar9 + 2);
            }
          }
        }
      }
      else {
        memcpy((void *)((int)&DAT_000c18b0 + local_4c),(void *)((int)&DAT_000c18b0 + uVar3),__n);
      }
      uVar3 = __n + uVar3;
      local_4c = local_4c + __n;
      if (local_4c == 0x10000) break;
      if (uVar18 == 0) goto LAB_0001a8f8;
    }
    if (DAT_000d19b8 == 0) {
      iVar9 = FUN_00018f0c(&DAT_000c18b0,0x10000);
    }
    else {
      iVar9 = FUN_0001865c();
    }
    if (iVar9 != 0) {
      return iVar9;
    }
    local_4c = 0;
  } while (uVar18 != 0);
LAB_0001a8f8:
  uVar18 = uVar16 >> uVar2;
  uVar14 = uVar14 - uVar2;
  iVar9 = DAT_000d18c0;
  goto joined_r0x0001a664;
}
