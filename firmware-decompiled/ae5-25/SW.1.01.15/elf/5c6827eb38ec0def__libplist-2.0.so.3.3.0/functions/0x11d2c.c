// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc，操作全局量 LAB_00011d7a、DAT_00018ae8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011d2c
// 地址：0x11d2c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined1 * FUN_00011d2c(byte *param_1,uint *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte *pbVar7;
  byte *pbVar6;
  int iVar8;
  uint uVar9;
  size_t sVar10;
  int unaff_r10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  int local_30 [4];

  if (param_2 == (uint *)0x0 || param_1 == (byte *)0x0) {
    return (undefined1 *)0x0;
  }
  sVar10 = *param_2;
  if ((sVar10 == 0) && (sVar10 = strlen((char *)param_1), sVar10 == 0)) {
    return (undefined1 *)0x0;
  }
  puVar1 = malloc(((sVar10 >> 2) + 1) * 3);
  if (param_1 < param_1 + sVar10) {
    uVar9 = 0;
    pbVar7 = param_1;
    uVar5 = 0;
    do {
      pbVar6 = pbVar7 + 1;
      uVar2 = (uint)*pbVar7;
      uVar3 = uVar2 - 9 & 0xff;
      uVar11 = uVar5;
      if (uVar3 < 0x18) {
        if (-1 < (int)((0x800013U >> uVar3) << 0x1f)) goto LAB_00011d7a;
      }
      else {
        if (uVar2 == 0) break;
LAB_00011d7a:
        if ((char)(&DAT_00018ae8)[uVar2] != -1) {
          uVar11 = uVar5 + 1;
          local_30[uVar5] = (int)(char)(&DAT_00018ae8)[uVar2];
          if (uVar5 == 3) {
            bVar12 = -1 < local_30[1];
            bVar13 = -1 < local_30[0];
            if (bVar12 && bVar13) {
              unaff_r10 = local_30[1] >> 4;
            }
            iVar8 = local_30[0];
            if (bVar12 && bVar13) {
              iVar8 = unaff_r10 + local_30[0] * 4;
            }
            if (bVar12 && bVar13) {
              puVar1[uVar9] = (char)iVar8;
            }
            uVar11 = (uint)~local_30[2] >> 0x1f;
            if (bVar12 && bVar13) {
              uVar9 = uVar9 + 1;
            }
            bVar12 = (~local_30[1] & ~local_30[2]) < 0;
            uVar5 = local_30[1];
            if (bVar12) {
              uVar5 = (local_30[2] >> 2) + local_30[1] * 0x10;
            }
            if (bVar12) {
              puVar1[uVar9] = (char)uVar5;
              uVar9 = uVar9 + 1;
            }
            if (local_30[3] < 0) {
              uVar11 = 0;
            }
            if (uVar11 != 0) {
              puVar1[uVar9] = (char)local_30[3] + (char)(local_30[2] << 6);
              uVar9 = uVar9 + 1;
              uVar11 = 0;
            }
          }
        }
      }
      pbVar7 = pbVar6;
      uVar5 = uVar11;
    } while (pbVar6 < param_1 + sVar10);
    puVar4 = puVar1 + uVar9;
  }
  else {
    uVar9 = 0;
    puVar4 = puVar1;
  }
  *param_2 = uVar9;
  *puVar4 = 0;
  return puVar1;
}
