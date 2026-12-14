// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c47ec、FUN_00021238，操作全局量 DAT_000f13e4、DAT_000f13ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_000212ac
// 地址：0x212ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000212ac(int *param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  byte *pbVar12;
  uint local_34;
  byte local_30 [8];
  byte local_28 [4];
  undefined4 auStack_24 [2];
  undefined2 local_1c [2];

  pbVar7 = local_28;
  local_30[0] = 0x2a;
  local_30[1] = 0x3a;
  local_30[2] = 0x6a;
  local_30[3] = 0x7a;
  local_30[4] = 0x8a;
  local_30[5] = 0x9b;
  local_30[6] = 0xab;
  puVar2 = &DAT_000f13e4;
  pbVar12 = pbVar7;
  do {
    pbVar8 = pbVar12;
    puVar6 = puVar2;
    uVar5 = puVar6[1];
    *(undefined4 *)pbVar8 = *puVar6;
    *(undefined4 *)(pbVar8 + 4) = uVar5;
    pbVar12 = pbVar8 + 8;
    puVar2 = puVar6 + 2;
  } while (puVar6 + 2 != &DAT_000f13ec);
  uVar1 = *(undefined2 *)(puVar6 + 3);
  pbVar12[0] = 0x87;
  pbVar12[1] = 0x97;
  pbVar12[2] = 0xa7;
  pbVar12[3] = 0xb7;
  *(undefined2 *)(pbVar8 + 0xc) = uVar1;
  iVar3 = FUN_000c47ec(param_2);
  if (iVar3 == 0) {
    pbVar7 = local_30;
    iVar3 = 7;
  }
  else {
    iVar3 = 0xe;
  }
  if (*param_1 == 2) {
    pbVar12 = pbVar7;
    do {
      pbVar8 = pbVar12 + 1;
      uVar9 = (uint)*pbVar12;
      if (((int)(uVar9 - 6) <= param_3) && (param_3 <= (int)(uVar9 + 6))) goto LAB_0002131a;
      pbVar12 = pbVar8;
    } while (pbVar8 != pbVar7 + iVar3);
    uVar9 = 0;
LAB_0002131a:
    iVar3 = 0;
    if (uVar9 != 0) {
      uVar9 = uVar9 - 6;
      iVar3 = 0;
      iVar10 = 0;
      do {
        iVar4 = FUN_00021238(param_1,param_2,uVar9 & 0xff,&local_34);
        if (iVar4 == 0) goto LAB_0002138c;
        if (iVar10 == 0) {
          bVar11 = (local_34 & 0x800) == 0;
        }
        else if (iVar10 == 1) {
          bVar11 = (local_34 & 0x1000) == 0;
        }
        else if (iVar10 == 2) {
          bVar11 = (local_34 & 0x2000) == 0;
        }
        else {
          bVar11 = (local_34 & 0x4000) == 0;
        }
        if (bVar11) goto LAB_0002138c;
        iVar10 = iVar10 + 1;
        uVar9 = (uVar9 & 0xff) + 4;
        if ((local_34 & 2) != 0) {
          iVar3 = 1;
        }
      } while (iVar10 != 4);
      if (iVar3 == 0) {
        iVar3 = 3;
      }
    }
  }
  else {
LAB_0002138c:
    iVar3 = 0;
  }
  return iVar3;
}
