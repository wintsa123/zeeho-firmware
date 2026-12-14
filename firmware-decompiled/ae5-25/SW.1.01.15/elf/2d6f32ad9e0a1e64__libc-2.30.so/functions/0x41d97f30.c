// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e2ee08、CARRY4，操作全局量 LAB_41d98078、LAB_41d98096，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d97f30
// 地址：0x41d97f30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d97f30(undefined1 *param_1,uint param_2,int param_3,code *param_4,undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  bool bVar14;
  undefined1 *local_140;
  undefined1 *local_13c;
  undefined4 *local_138;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120 [63];

  if (param_2 != 0) {
    uVar7 = param_3 * 4;
    if (param_2 < 5) {
      local_13c = param_1 + param_3 * (param_2 - 1);
    }
    else {
      local_138 = local_120;
      iVar4 = -param_3;
      local_13c = param_1 + param_3 * (param_2 - 1);
      local_128 = 0;
      local_124 = 0;
      puVar11 = param_1;
      local_140 = local_13c;
      do {
        uVar2 = FUN_41e2ee08((int)local_140 - (int)puVar11,param_3);
        puVar10 = puVar11 + param_3 * (uVar2 >> 1);
        iVar3 = (*param_4)(puVar10,puVar11,param_5);
        if (iVar3 < 0) {
          puVar6 = puVar11;
          puVar13 = puVar10;
          do {
            uVar1 = *puVar13;
            puVar5 = puVar13 + 1;
            *puVar13 = *puVar6;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
            puVar13 = puVar5;
          } while (puVar5 != puVar10 + param_3);
        }
        iVar3 = (*param_4)(local_140,puVar10,param_5);
        if (iVar3 < 0) {
          puVar6 = local_140;
          puVar13 = puVar10;
          do {
            uVar1 = *puVar13;
            puVar5 = puVar13 + 1;
            *puVar13 = *puVar6;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
            puVar13 = puVar5;
          } while (puVar5 != puVar10 + param_3);
          iVar3 = (*param_4)(puVar10,puVar11,param_5);
          if (iVar3 < 0) {
            puVar6 = puVar11;
            puVar13 = puVar10;
            do {
              uVar1 = *puVar13;
              puVar5 = puVar13 + 1;
              *puVar13 = *puVar6;
              *puVar6 = uVar1;
              puVar6 = puVar6 + 1;
              puVar13 = puVar5;
            } while (puVar5 != puVar10 + param_3);
          }
        }
        puVar13 = local_140 + iVar4;
        puVar6 = puVar11 + param_3;
        do {
          while (iVar3 = (*param_4)(puVar6,puVar10,param_5), iVar3 < 0) {
            puVar6 = puVar6 + param_3;
          }
          while (iVar3 = (*param_4)(puVar10,puVar13,param_5), iVar3 < 0) {
            puVar13 = puVar13 + iVar4;
          }
          if (puVar6 < puVar13) {
            puVar12 = puVar6 + param_3;
            puVar5 = puVar13;
            puVar8 = puVar6;
            do {
              uVar1 = *puVar8;
              puVar9 = puVar8 + 1;
              *puVar8 = *puVar5;
              *puVar5 = uVar1;
              puVar5 = puVar5 + 1;
              puVar8 = puVar9;
            } while (puVar9 != puVar12);
            if (puVar6 == puVar10) {
              puVar10 = puVar13;
            }
            else if (puVar13 == puVar10) {
              puVar10 = puVar6;
            }
            puVar13 = puVar13 + iVar4;
          }
          else {
            puVar12 = puVar6;
            if (puVar6 == puVar13) {
              puVar12 = puVar6 + param_3;
              puVar13 = puVar13 + iVar4;
              break;
            }
          }
          puVar6 = puVar12;
        } while (puVar12 <= puVar13);
        if (uVar7 < (uint)((int)puVar13 - (int)puVar11)) {
          if (uVar7 < (uint)((int)local_140 - (int)puVar12)) {
            if ((int)local_140 - (int)puVar12 < (int)puVar13 - (int)puVar11) {
              *local_138 = puVar11;
              local_138[1] = puVar13;
              puVar11 = puVar12;
              local_138 = local_138 + 2;
            }
            else {
              *local_138 = puVar12;
              local_138[1] = local_140;
              local_140 = puVar13;
              local_138 = local_138 + 2;
            }
          }
          else {
            local_140 = puVar13;
          }
        }
        else if (uVar7 < (uint)((int)local_140 - (int)puVar12)) {
          puVar11 = puVar12;
        }
        else {
          puVar11 = (undefined1 *)local_138[-2];
          local_140 = (undefined1 *)local_138[-1];
          local_138 = local_138 + -2;
        }
      } while (&local_128 < local_138);
    }
    puVar11 = param_1 + param_3;
    puVar10 = param_1 + uVar7;
    if (local_13c <= param_1 + uVar7) {
      puVar10 = local_13c;
    }
    if (puVar11 <= puVar10) {
      puVar6 = param_1;
      puVar13 = puVar11;
      do {
        iVar4 = (*param_4)(puVar13,puVar6,param_5);
        puVar6 = (undefined1 *)((uint)puVar6 & ~(iVar4 >> 0x20));
        if (iVar4 < 0) {
          puVar6 = puVar13;
        }
        puVar13 = puVar13 + param_3;
      } while (puVar13 <= puVar10);
      if (puVar6 != param_1) {
        puVar10 = puVar6;
        do {
          uVar1 = *puVar10;
          puVar13 = puVar10 + 1;
          *puVar10 = *param_1;
          *param_1 = uVar1;
          param_1 = param_1 + 1;
          puVar10 = puVar13;
        } while (puVar13 != puVar6 + param_3);
      }
    }
    if (puVar11 + param_3 <= local_13c) {
      puVar10 = puVar11 + param_3;
LAB_41d98078:
      while (iVar4 = (*param_4)(puVar10,puVar11,param_5), iVar4 < 0) {
        puVar11 = puVar11 + -param_3;
      }
      puVar11 = puVar11 + param_3;
      if ((puVar11 != puVar10) && (!CARRY4((uint)puVar10,param_3 - 1U))) {
        puVar13 = puVar10 + -1;
        puVar6 = puVar10 + (param_3 - 1U);
        do {
          while( true ) {
            uVar1 = *puVar6;
            if (puVar13 < puVar11) break;
            iVar4 = 0;
            puVar5 = puVar13;
            do {
              puVar8 = puVar5;
              puVar5 = puVar8 + -param_3;
              puVar6[iVar4] = puVar13[iVar4];
              iVar4 = iVar4 - param_3;
            } while (puVar11 <= puVar5);
            bVar14 = puVar10 == puVar6;
            puVar13 = puVar13 + -1;
            *puVar8 = uVar1;
            puVar6 = puVar6 + -1;
            if (bVar14) goto LAB_41d98096;
          }
          bVar14 = puVar10 != puVar6;
          puVar13 = puVar13 + -1;
          *puVar6 = uVar1;
          puVar6 = puVar6 + -1;
        } while (bVar14);
      }
LAB_41d98096:
      if (puVar10 + param_3 <= local_13c) {
        puVar11 = puVar10;
        puVar10 = puVar10 + param_3;
        goto LAB_41d98078;
      }
    }
  }
  return;
}
