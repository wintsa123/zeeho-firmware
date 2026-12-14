// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41012d14、LAB_41012d72，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41012bb8
// 地址：0x41012bb8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41012bb8(uint *param_1,uint *param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  byte *pbVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 local_28;
  uint local_24;

  if ((byte *)0xf < param_3) {
    pbVar5 = param_3;
    puVar6 = param_1;
    if (((uint)param_2 & 3) != 0) {
      puVar11 = param_1;
      puVar3 = param_2;
      do {
        puVar6 = (uint *)((int)puVar11 + 1);
        param_2 = (uint *)((int)puVar3 + 1);
        pbVar5 = (byte *)((int)param_1 + ((int)param_3 - (int)puVar6));
        iVar1 = (uint)(byte)*puVar11 - (uint)(byte)*puVar3;
        if (iVar1 != 0) {
          return iVar1;
        }
        puVar11 = puVar6;
        puVar3 = param_2;
      } while (((uint)param_2 & 3) != 0);
    }
    uVar7 = (uint)puVar6 & 3;
    if (uVar7 == 0) {
      uVar8 = ((uint)pbVar5 & 0xf) >> 2;
      uVar7 = (uint)pbVar5 >> 2;
      if (uVar8 == 1) {
        local_28 = *param_2;
        puVar11 = puVar6 + 1;
        local_24 = *puVar6;
        uVar7 = uVar7 - 1;
        puVar3 = param_2 + 1;
        goto LAB_41012d14;
      }
      if (uVar8 == 3) {
        uVar12 = *param_2;
        puVar11 = puVar6 + -1;
        uVar8 = *puVar6;
        uVar7 = uVar7 + 1;
        puVar3 = param_2 + -1;
        goto LAB_41012d72;
      }
      if (uVar8 == 0) {
        uVar14 = *param_2;
        uVar15 = *puVar6;
        puVar11 = puVar6;
        puVar3 = param_2;
        goto LAB_41012d42;
      }
      local_28 = *param_2;
      puVar11 = puVar6 + -2;
      local_24 = *puVar6;
      uVar7 = uVar7 + 2;
      puVar3 = param_2 + -2;
      do {
        if (local_24 != local_28) {
          pbVar4 = (byte *)((int)&local_28 + 3);
          pbVar10 = (byte *)&local_28;
          do {
            pbVar4 = pbVar4 + 1;
            uVar8 = (uint)*pbVar4;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41012c28;
        }
        uVar7 = uVar7 - 4;
        local_24 = puVar11[3];
        local_28 = puVar3[3];
        if (uVar7 == 0) {
          if (local_24 != local_28) {
            pbVar4 = (byte *)((int)&local_28 + 3);
            pbVar10 = (byte *)&local_28;
            do {
              pbVar4 = pbVar4 + 1;
              uVar8 = (uint)*pbVar4;
              uVar7 = (uint)*pbVar10;
              pbVar10 = pbVar10 + 1;
            } while (uVar8 == uVar7);
            goto LAB_41012c28;
          }
          goto LAB_41012c2e;
        }
        puVar11 = puVar11 + 4;
        puVar3 = puVar3 + 4;
LAB_41012d14:
        uVar15 = *puVar11;
        uVar14 = *puVar3;
        if (local_24 != local_28) {
          pbVar4 = (byte *)((int)&local_28 + 3);
          pbVar10 = (byte *)&local_28;
          do {
            pbVar4 = pbVar4 + 1;
            uVar8 = (uint)*pbVar4;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41012c28;
        }
LAB_41012d42:
        uVar8 = puVar11[1];
        uVar12 = puVar3[1];
        if (uVar15 != uVar14) {
          pbVar4 = (byte *)((int)&local_28 + 3);
          local_24 = uVar15;
          local_28 = uVar14;
          pbVar10 = (byte *)&local_28;
          do {
            pbVar4 = pbVar4 + 1;
            uVar8 = (uint)*pbVar4;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41012c28;
        }
LAB_41012d72:
        local_24 = puVar11[2];
        local_28 = puVar3[2];
      } while (uVar8 == uVar12);
      local_24 = uVar8;
      pbVar4 = (byte *)((int)&local_28 + 3);
      local_28 = uVar12;
      pbVar10 = (byte *)&local_28;
      do {
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
        uVar7 = (uint)*pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (uVar8 == uVar7);
    }
    else {
      uVar8 = ((uint)pbVar5 & 0xf) >> 2;
      iVar1 = uVar7 * 8;
      uVar12 = uVar7 * -8 + 0x20;
      uVar7 = (uint)pbVar5 >> 2;
      puVar11 = (uint *)((uint)puVar6 & 0xfffffffc);
      if (uVar8 == 1) {
        local_28 = *param_2;
        puVar3 = puVar11 + 2;
        uVar8 = *puVar11;
        uVar7 = uVar7 - 1;
        uVar14 = puVar11[1];
        puVar9 = param_2 + 1;
        goto LAB_41012da8;
      }
      if (uVar8 == 3) {
        uVar15 = *param_2;
        uVar7 = uVar7 + 1;
        uVar8 = *puVar11;
        puVar9 = param_2 + -1;
        uVar14 = puVar11[1];
        puVar3 = puVar11;
        goto LAB_41012e26;
      }
      if (uVar8 == 0) {
        uVar13 = *param_2;
        uVar8 = puVar11[1];
        puVar3 = puVar11 + 1;
        uVar14 = *puVar11;
        puVar9 = param_2;
        goto LAB_41012de4;
      }
      local_28 = *param_2;
      uVar7 = uVar7 + 2;
      uVar14 = *puVar11;
      puVar3 = puVar11 + -1;
      uVar8 = puVar11[1];
      puVar9 = param_2 + -2;
      do {
        local_24 = uVar14 >> iVar1 | uVar8 << (uVar12 & 0xff);
        if (local_24 != local_28) {
          pbVar4 = (byte *)((int)&local_28 + 3);
          pbVar10 = (byte *)&local_28;
          do {
            pbVar4 = pbVar4 + 1;
            uVar8 = (uint)*pbVar4;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41012c28;
        }
        uVar7 = uVar7 - 4;
        uVar14 = puVar3[3];
        local_28 = puVar9[3];
        if (uVar7 == 0) {
          local_24 = uVar8 >> iVar1 | uVar14 << (uVar12 & 0xff);
          if (local_28 != local_24) {
            pbVar4 = (byte *)((int)&local_28 + 3);
            pbVar10 = (byte *)&local_28;
            do {
              pbVar4 = pbVar4 + 1;
              uVar8 = (uint)*pbVar4;
              uVar7 = (uint)*pbVar10;
              pbVar10 = pbVar10 + 1;
            } while (uVar8 == uVar7);
            goto LAB_41012c28;
          }
          goto LAB_41012c2e;
        }
        puVar3 = puVar3 + 4;
        puVar9 = puVar9 + 4;
LAB_41012da8:
        local_24 = uVar8 >> iVar1 | uVar14 << (uVar12 & 0xff);
        uVar13 = *puVar9;
        uVar8 = *puVar3;
        if (local_24 != local_28) {
          pbVar4 = (byte *)((int)&local_28 + 3);
          pbVar10 = (byte *)&local_28;
          do {
            pbVar4 = pbVar4 + 1;
            uVar8 = (uint)*pbVar4;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41012c28;
        }
LAB_41012de4:
        local_24 = uVar14 >> iVar1 | uVar8 << (uVar12 & 0xff);
        uVar15 = puVar9[1];
        uVar14 = puVar3[1];
        if (local_24 != uVar13) {
          pbVar4 = (byte *)((int)&local_28 + 3);
          local_28 = uVar13;
          pbVar10 = (byte *)&local_28;
          do {
            pbVar4 = pbVar4 + 1;
            uVar8 = (uint)*pbVar4;
            uVar7 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
          } while (uVar8 == uVar7);
          goto LAB_41012c28;
        }
LAB_41012e26:
        local_24 = uVar14 << (uVar12 & 0xff) | uVar8 >> iVar1;
        local_28 = puVar9[2];
        uVar8 = puVar3[2];
      } while (local_24 == uVar15);
      pbVar4 = (byte *)((int)&local_28 + 3);
      local_28 = uVar15;
      pbVar10 = (byte *)&local_28;
      do {
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
        uVar7 = (uint)*pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (uVar8 == uVar7);
    }
LAB_41012c28:
    if (uVar8 - uVar7 != 0) {
      return uVar8 - uVar7;
    }
LAB_41012c2e:
    param_3 = (byte *)((uint)pbVar5 & 3);
    param_1 = (uint *)((int)puVar6 + ((uint)pbVar5 & 0xfffffffc));
    param_2 = (uint *)(((uint)pbVar5 & 0xfffffffc) + (int)param_2);
  }
  if (param_3 != (byte *)0x0) {
    puVar6 = (uint *)(param_3 + (int)param_1);
    iVar1 = (int)param_2 - (int)param_1;
    do {
      uVar7 = *param_1;
      pbVar5 = (byte *)(iVar1 + (int)param_1);
      param_1 = (uint *)((int)param_1 + 1);
      iVar2 = (uint)(byte)uVar7 - (uint)*pbVar5;
      if (iVar2 != 0) {
        return iVar2;
      }
    } while (param_1 != puVar6);
  }
  return 0;
}
