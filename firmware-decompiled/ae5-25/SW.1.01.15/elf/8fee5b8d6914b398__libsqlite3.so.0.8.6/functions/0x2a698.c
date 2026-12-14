// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000222b8、FUN_00022390、sqlite3_realloc，使用字符串 "fstat"，并访问全局量 LAB_0002a75e，根据条件分支处理。
// 名称：FUN_0002a698
// 地址：0x2a698
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a698(int *param_1,int *param_2,int param_3,byte *param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  uint *puVar11;

  pbVar8 = param_4 + param_5;
  if (pbVar8 <= param_4) {
    return 0;
  }
  iVar6 = 0;
  pbVar5 = param_4;
  do {
    while( true ) {
      pbVar9 = pbVar5 + 1;
      if (0xbf < *pbVar5) break;
      iVar1 = FUN_000222b8();
      pbVar5 = pbVar9;
joined_r0x0002a6cc:
      if (iVar1 != param_3) {
LAB_0002a75e:
        iVar6 = iVar6 + 1;
      }
LAB_0002a6ce:
      if (pbVar8 <= pbVar5) goto LAB_0002a742;
    }
    uVar4 = (uint)(byte)"fstat"[*pbVar5 + 4];
    if (pbVar8 == pbVar9) {
      pbVar5 = pbVar8;
      if (uVar4 < 0x80) goto LAB_0002a752;
    }
    else {
      do {
        pbVar5 = pbVar9 + 1;
        if ((*pbVar9 & 0xc0) != 0x80) break;
        uVar4 = (*pbVar9 & 0x3f) + uVar4 * 0x40;
        pbVar9 = pbVar5;
      } while (pbVar8 != pbVar5);
      pbVar5 = pbVar9;
      if ((((int)uVar4 < 0x80) || ((uVar4 & 0xfffff800) == 0xd800)) ||
         ((uVar4 & 0xfffffffe) == 0xfffe)) {
LAB_0002a752:
        iVar1 = FUN_000222b8(0xfffd);
        goto joined_r0x0002a6cc;
      }
    }
    iVar1 = FUN_000222b8(uVar4);
    if (iVar1 == param_3) goto LAB_0002a6ce;
    if ((0x31 < uVar4 - 0x300) || (iVar1 = FUN_00022390(uVar4), iVar1 == 0)) goto LAB_0002a75e;
  } while (pbVar5 < pbVar8);
LAB_0002a742:
  uVar7 = 0;
  if (iVar6 != 0) {
    puVar2 = (uint *)sqlite3_realloc(*param_2,(*param_1 + iVar6) * 4);
    if (puVar2 != (uint *)0x0) {
      iVar6 = *param_1;
      do {
        while( true ) {
          pbVar5 = param_4 + 1;
          uVar4 = (uint)*param_4;
          if (0xbf < uVar4) break;
          iVar1 = FUN_000222b8(uVar4);
          if (param_3 != iVar1) {
LAB_0002a83a:
            puVar3 = puVar2;
            if (iVar6 < 1) {
LAB_0002a872:
              iVar6 = iVar6 + 1;
              *puVar3 = uVar4;
            }
            else {
              iVar1 = 0;
              do {
                if ((int)uVar4 <= (int)*puVar3) {
                  if (iVar1 < iVar6) {
                    puVar10 = puVar2 + iVar6;
                    do {
                      puVar11 = puVar10 + -1;
                      *puVar10 = puVar10[-1];
                      puVar10 = puVar11;
                    } while (puVar2 + iVar1 != puVar11);
                  }
                  goto LAB_0002a872;
                }
                iVar1 = iVar1 + 1;
                puVar3 = puVar3 + 1;
              } while (iVar1 != iVar6);
              puVar3 = puVar2 + iVar6;
              iVar6 = iVar6 + 1;
              *puVar3 = uVar4;
            }
          }
LAB_0002a798:
          param_4 = pbVar5;
          if (pbVar8 <= pbVar5) goto LAB_0002a80c;
        }
        uVar4 = (uint)(byte)"fstat"[uVar4 + 4];
        if (pbVar8 == pbVar5) {
          pbVar5 = pbVar8;
          if (uVar4 < 0x80) goto LAB_0002a828;
        }
        else {
          do {
            pbVar9 = pbVar5 + 1;
            if ((*pbVar5 & 0xc0) != 0x80) break;
            uVar4 = (*pbVar5 & 0x3f) + uVar4 * 0x40;
            pbVar5 = pbVar9;
          } while (pbVar8 != pbVar9);
          if ((((int)uVar4 < 0x80) || ((uVar4 & 0xfffff800) == 0xd800)) ||
             ((uVar4 & 0xfffffffe) == 0xfffe)) {
LAB_0002a828:
            iVar1 = FUN_000222b8(0xfffd);
            if (param_3 != iVar1) {
              uVar4 = 0xfffd;
              goto LAB_0002a83a;
            }
            goto LAB_0002a798;
          }
        }
        iVar1 = FUN_000222b8(uVar4);
        if (param_3 == iVar1) goto LAB_0002a798;
        if ((0x31 < uVar4 - 0x300) || (iVar1 = FUN_00022390(uVar4), iVar1 == 0)) goto LAB_0002a83a;
        param_4 = pbVar5;
      } while (pbVar5 < pbVar8);
LAB_0002a80c:
      *param_2 = (int)puVar2;
      *param_1 = iVar6;
      return 0;
    }
    uVar7 = 7;
  }
  return uVar7;
}
