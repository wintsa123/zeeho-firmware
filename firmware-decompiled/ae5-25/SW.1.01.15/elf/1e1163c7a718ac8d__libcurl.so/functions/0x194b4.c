// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memset、memcpy，操作全局量 DAT_00075870、DAT_0005808c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000194b4
// 地址：0x194b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000194b4(byte *param_1,undefined4 *param_2,int *param_3)

{
  undefined1 *puVar1;
  size_t sVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  byte abStack_128 [43];
  undefined1 auStack_fd [217];

  *param_2 = 0;
  *param_3 = 0;
  sVar2 = strlen((char *)param_1);
  if ((sVar2 != 0) && ((sVar2 & 3) == 0)) {
    pbVar10 = param_1 + sVar2;
    uVar11 = 0;
    do {
      pbVar10 = pbVar10 + -1;
      if (*pbVar10 != 0x3d) {
        uVar3 = sVar2 >> 2;
        uVar7 = uVar3;
        if (uVar11 != 0) {
          uVar7 = uVar3 - 1;
        }
        iVar8 = uVar3 * 3 - uVar11;
        puVar4 = (undefined1 *)(*DAT_00075870)(iVar8 + 1);
        if (puVar4 == (undefined1 *)0x0) {
          return 0x1b;
        }
        memset(abStack_128,0xff,0x100);
        memcpy(auStack_fd,&DAT_0005808c,0x50);
        if (uVar7 == 0) {
          puVar9 = puVar4;
        }
        else {
          puVar1 = puVar4 + 3;
          pbVar10 = param_1;
          do {
            puVar9 = puVar1;
            param_1 = pbVar10 + 4;
            uVar3 = 0;
            do {
              uVar5 = uVar3;
              pbVar6 = pbVar10 + 1;
              uVar12 = (uint)abStack_128[*pbVar10];
              uVar3 = uVar12 | uVar5 << 6;
              if (uVar12 == 0xff) goto LAB_000195ce;
              pbVar10 = pbVar6;
            } while (pbVar6 != param_1);
            puVar9[-1] = (char)uVar3;
            puVar9[-2] = (char)((uVar5 & 0x3ffffff) >> 2);
            puVar9[-3] = (char)((uVar5 & 0x3ffffff) >> 10);
            puVar1 = puVar9 + 3;
            pbVar10 = param_1;
          } while (puVar9 + 3 != puVar4 + 3 + uVar7 * 3);
        }
        if (uVar11 != 0) {
          uVar3 = 0;
          uVar7 = 0;
          pbVar10 = param_1;
          do {
            pbVar6 = pbVar10 + 1;
            if (*pbVar10 == 0x3d) {
              uVar3 = uVar3 + 1;
              uVar7 = uVar7 << 6;
              if (uVar11 < uVar3) goto LAB_000195ce;
            }
            else {
              uVar5 = (uint)abStack_128[*pbVar10];
              uVar7 = uVar5 | uVar7 << 6;
              if (uVar5 == 0xff) {
LAB_000195ce:
                (*DAT_00075874)(puVar4);
                return 0x3d;
              }
            }
            pbVar10 = pbVar6;
          } while (pbVar6 != param_1 + 4);
          if (uVar11 == 1) {
            puVar9[1] = (char)(uVar7 >> 8);
          }
          *puVar9 = (char)(uVar7 >> 0x10);
          puVar9 = puVar9 + (3 - uVar11);
        }
        *puVar9 = 0;
        *param_2 = puVar4;
        *param_3 = iVar8;
        return 0;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != 3);
  }
  return 0x3d;
}
