// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003dab8、FUN_0003db24、FUN_00042288、FUN_000427e4、FUN_0004264c，使用字符串 "%d of %d pages missing from overflow list sta…"，并访问全局量 LAB_00042872，根据条件分支处理。
// 名称：FUN_0004284c
// 地址：0x4284c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004284c(int *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  int local_2c [2];

  if (0 < param_4) {
    iVar4 = param_4;
    iVar5 = param_4 + -1;
    uVar9 = param_3;
LAB_00042872:
    do {
      if (param_1[4] == 0) {
        return;
      }
      if ((int)uVar9 < 1) {
        FUN_0003dab8(param_1,"%d of %d pages missing from overflow list starting at %d",iVar4,
                     param_4,param_3);
        return;
      }
      iVar1 = FUN_0003db24(param_1,uVar9);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_00042288(param_1[1],uVar9,local_2c,0);
      if (iVar1 != 0) {
        FUN_0003dab8(param_1,"failed to get page %d",uVar9,iVar1);
        return;
      }
      puVar7 = *(uint **)(local_2c[0] + 4);
      if (param_2 == 0) {
        bVar10 = *(char *)(*param_1 + 0x11) == '\0';
        if ((!bVar10 && iVar5 != 0) && (bVar10 || -1 < iVar5)) {
          uVar8 = *puVar7;
          FUN_000427e4(param_1,uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                               (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18,4,uVar9);
          uVar9 = *puVar7;
          uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18;
          if (local_2c[0] == 0) {
            iVar4 = iVar5;
            iVar5 = iVar5 + -1;
            goto LAB_00042872;
          }
        }
        else {
          uVar9 = *puVar7;
          uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18;
        }
        FUN_0004264c();
      }
      else {
        iVar1 = *param_1;
        uVar8 = puVar7[1];
        uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18;
        if (*(char *)(iVar1 + 0x11) != '\0') {
          FUN_000427e4(param_1,uVar9,2);
          iVar1 = *param_1;
        }
        uVar2 = *(uint *)(iVar1 + 0x24);
        uVar3 = uVar2 & ~((int)uVar2 >> 0x20);
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 3;
        }
        if ((int)uVar8 < ((int)uVar3 >> 2) + -1) {
          if (0 < (int)uVar8) {
            puVar6 = puVar7 + 2;
            while( true ) {
              uVar9 = *puVar6;
              uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                      uVar9 >> 0x18;
              if (*(char *)(iVar1 + 0x11) == '\0') {
                FUN_0003db24(param_1);
              }
              else {
                FUN_000427e4(param_1,uVar9,2,0);
                FUN_0003db24(param_1,uVar9);
              }
              if (puVar7 + 2 + uVar8 == puVar6 + 1) break;
              iVar1 = *param_1;
              puVar6 = puVar6 + 1;
            }
          }
          iVar5 = iVar5 - uVar8;
        }
        else {
          iVar5 = iVar4 + -2;
          FUN_0003dab8(param_1,"freelist leaf count too big on page %d",uVar9);
        }
        uVar9 = *puVar7;
        uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                uVar9 >> 0x18;
        if (local_2c[0] != 0) {
          FUN_0004264c();
        }
        if (iVar5 < (int)(uint)(uVar9 != 0)) {
          FUN_0003dab8(param_1,"free-page count in header is too small");
          return;
        }
      }
      bVar10 = 0 < iVar5;
      iVar4 = iVar5;
      iVar5 = iVar5 + -1;
    } while (bVar10);
  }
  return;
}
