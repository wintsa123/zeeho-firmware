// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d9b9ca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d9b858
// 地址：0x2d9b858
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d9b858(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  int unaff_gp;

  iVar6 = unaff_gp + 0x18a3c;
  piVar5 = (int *)(iVar6 + param_1 * 0x50);
  bVar1 = *(byte *)(piVar5 + 0x13);
  if (((*piVar5 != 0) && (piVar9 = piVar5 + 2, piVar5[3] != 0)) &&
     ((uint)piVar5[2] <= (uint)piVar5[1])) {
    puVar8 = (uint *)(piVar5 + 4);
    if (((uint)piVar5[5] < (uint)piVar5[4]) && ((uint)piVar5[6] < (uint)piVar5[4])) {
      puVar12 = (uint *)(piVar5 + 10);
      do {
        while( true ) {
          iVar7 = *piVar9;
          if (iVar7 == piVar5[1]) {
            uVar4 = 4;
            goto LAB_ram_02d9b9ca;
          }
          iVar10 = piVar5[5];
          if ((iVar10 + 1U) % *puVar8 == piVar5[6]) {
            uVar4 = 8;
            goto LAB_ram_02d9b9ca;
          }
          bVar2 = *(byte *)(*piVar5 + iVar7);
          uVar11 = (uint)bVar2;
          iVar3 = piVar5[7];
          uVar4 = uVar11 | iVar3 << 8;
          piVar5[7] = uVar4;
          if ((bVar1 >> 2 & 1) == 0) break;
          uVar4 = *puVar12;
          *puVar12 = uVar11 | uVar4 << 8;
          *piVar9 = iVar7 + 1;
          if ((uVar11 | iVar3 << 8 & 0xffffffU) == 3) {
            *puVar12 = uVar4 & 0xffffff;
            piVar5[7] = -1;
          }
          else {
            *(byte *)(piVar5[3] + iVar10) = bVar2;
            piVar5[5] = (piVar5[5] + 1U) % *puVar8;
            uVar4 = piVar5[0xc];
            if ((uVar4 != 0) && (((piVar5[7] ^ piVar5[0xb]) & uVar4) == 0)) {
              uVar4 = 0;
              if (*piVar9 == piVar5[1]) {
                uVar4 = 4;
              }
              uVar4 = uVar4 | 3;
LAB_ram_02d9b9ca:
              *(uint *)(iVar6 + param_1 * 0x50 + 0x20) = uVar4;
              return uVar4;
            }
          }
        }
        uVar11 = piVar5[0xc];
        if (((((uVar11 != 0) && ((uVar4 & uVar11) == piVar5[0xb])) ||
             ((piVar5[0xe] != 0 && ((uVar4 & piVar5[0xe]) == piVar5[0xd])))) ||
            ((piVar5[0x10] != 0 && ((uVar4 & piVar5[0x10]) == piVar5[0xf])))) ||
           ((piVar5[0x12] != 0 && ((uVar4 & piVar5[0x12]) == piVar5[0x11])))) {
          iVar7 = iVar6 + param_1 * 0x50;
          *(undefined4 *)(iVar7 + 0x24) = 1;
          *(undefined4 *)(iVar7 + 0x28) = 1;
          uVar4 = 2;
          goto LAB_ram_02d9b9ca;
        }
        *piVar9 = iVar7 + 1;
        *(byte *)(piVar5[3] + iVar10) = bVar2;
        piVar5[5] = (piVar5[5] + 1U) % *puVar8;
        *puVar12 = piVar5[7];
      } while( true );
    }
  }
  iVar6 = iVar6 + param_1 * 0x50;
  uVar4 = *(uint *)(iVar6 + 0x20) | 0x10;
  *(uint *)(iVar6 + 0x20) = uVar4;
  return uVar4;
}
