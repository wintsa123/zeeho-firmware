// 功能：移动/改名 dentry 的内部实现：调整 d_parent 与名字（短名内联、长名外置），在 dcache 中重挂哈希链，处理 d_op->d_move 回调与 rename_lock/seqcount，RCU 释放旧 external_name，必要时 printk 告警。
// 名称：__d_move
// 地址：0xc04a05e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __d_move(uint *param_1,uint *param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  void *pvVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int unaff_r6;
  int iVar11;
  uint *puVar12;
  bool bVar13;

  if (param_1[10] == 0) {
    printk(&DAT_c0755a68);
  }
  puVar8 = param_2;
  do {
    puVar4 = puVar8;
    puVar8 = (uint *)puVar4[4];
    if (puVar8 == puVar4) {
      puVar8 = param_1;
      goto LAB_c04a0610;
    }
  } while (param_1 != puVar8);
  if (puVar4 == (uint *)0x0) {
LAB_c04a0610:
    do {
      puVar4 = puVar8;
      puVar8 = (uint *)puVar4[4];
      if (puVar8 == puVar4) goto LAB_c04a0618;
    } while (param_2 != puVar8);
    if (puVar4 == (uint *)0x0) {
LAB_c04a0618:
      if (param_1 != (uint *)param_1[4]) {
        puVar8 = (uint *)param_2[4];
        do {
          if ((uint *)param_1[4] == puVar8) break;
          bVar13 = (uint *)puVar8[4] != puVar8;
          puVar8 = (uint *)puVar8[4];
        } while (bVar13);
      }
      iVar11 = 0;
      if ((*param_2 & 0x10000000) != 0) {
        iVar11 = *(int *)(param_2[4] + 0x28);
        piVar7 = (int *)(iVar11 + 0x110);
        do {
          do {
            iVar10 = *(int *)(iVar11 + 0x110);
          } while (iVar10 << 0x1f < 0);
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            unaff_r6 = *piVar7;
            bVar13 = false;
            if (unaff_r6 == iVar10) {
              bVar2 = (bool)hasExclusiveAccess(piVar7);
              bVar13 = true;
              if (bVar2) {
                bVar13 = false;
                *piVar7 = iVar10 + 1;
              }
            }
          } while (bVar13);
        } while (iVar10 != unaff_r6);
        __d_lookup_done(param_2);
      }
      param_1[1] = param_1[1] + 1;
      param_2[1] = param_2[1] + 1;
      ___d_drop(param_1);
      ___d_drop(param_2);
      if (param_3 == 0) {
        puVar8 = (uint *)param_2[8];
        if ((uint *)param_1[8] == param_1 + 0xb) {
          puVar4 = (uint *)0x0;
        }
        else {
          puVar4 = (uint *)param_1[8] + -2;
        }
        if (puVar8 == param_2 + 0xb) {
          pvVar3 = mmiocpy(param_1 + 0xb,puVar8,param_2[7] + 1);
          param_1[8] = (uint)pvVar3;
          uVar5 = param_2[7];
          param_1[6] = param_2[6];
          param_1[7] = uVar5;
        }
        else {
          puVar8 = puVar8 + -2;
          HintPreloadData(puVar8);
          do {
            ExclusiveAccess(puVar8);
            bVar13 = (bool)hasExclusiveAccess(puVar8);
          } while (!bVar13);
          *puVar8 = *puVar8 + 1;
          uVar5 = param_2[7];
          uVar6 = param_2[8];
          uVar9 = param_2[9];
          param_1[6] = param_2[6];
          param_1[7] = uVar5;
          param_1[8] = uVar6;
          param_1[9] = uVar9;
        }
        if (puVar4 != (uint *)0x0) {
          HintPreloadData(puVar4);
          do {
            ExclusiveAccess(puVar4);
            uVar5 = *puVar4;
            bVar13 = (bool)hasExclusiveAccess(puVar4);
          } while (!bVar13);
          *puVar4 = uVar5 - 1;
          if (uVar5 - 1 == 0) {
            call_rcu_sched(puVar4);
          }
        }
      }
      else {
        puVar8 = (uint *)param_2[8];
        puVar4 = param_2 + 0xb;
        if (puVar8 == puVar4) {
          puVar12 = (uint *)param_1[8];
          puVar4 = param_1 + 0xb;
          if (puVar12 == puVar4) {
            puVar8 = param_1 + 10;
            puVar4 = param_2 + 10;
            do {
              puVar8 = puVar8 + 1;
              uVar5 = *puVar8;
              puVar4 = puVar4 + 1;
              *puVar8 = *puVar4;
              *puVar4 = uVar5;
            } while (param_1 + 0x14 != puVar8);
          }
          else {
            mmiocpy(puVar4,puVar8,param_2[7] + 1);
            param_2[8] = (uint)puVar12;
            param_1[8] = (uint)puVar4;
          }
        }
        else {
          puVar12 = (uint *)param_1[8];
          if (puVar12 == param_1 + 0xb) {
            mmiocpy(puVar4,puVar12,param_1[7] + 1);
            param_1[8] = (uint)puVar8;
            param_2[8] = (uint)puVar4;
          }
          else {
            param_2[8] = (uint)puVar12;
            param_1[8] = (uint)puVar8;
          }
        }
        uVar5 = param_1[6];
        uVar6 = param_1[7];
        uVar9 = param_2[7];
        param_1[6] = param_2[6];
        param_1[7] = uVar9;
        param_2[6] = uVar5;
        param_2[7] = uVar6;
      }
      puVar8 = DAT_c08009a8;
      uVar5 = *DAT_c08009a8;
      param_1[2] = uVar5;
      if (uVar5 != 0) {
        *(uint **)(uVar5 + 4) = param_1 + 2;
      }
      param_1[3] = (uint)puVar8;
      *puVar8 = (uint)(param_1 + 2);
      puVar8 = DAT_c08009a8;
      if (param_3 == 0) {
        param_2[3] = 0;
        puVar8 = (uint *)param_1[4];
      }
      else {
        uVar5 = *DAT_c08009a8;
        param_2[2] = uVar5;
        if (uVar5 != 0) {
          *(uint **)(uVar5 + 4) = param_2 + 2;
        }
        param_2[3] = (uint)puVar8;
        *puVar8 = (uint)(param_2 + 2);
        puVar8 = (uint *)param_1[4];
      }
      if (puVar8 == param_1) {
        *param_1 = *param_1 | 0x80;
        param_1[4] = param_2[4];
        uVar5 = param_2[0x1c];
        puVar8 = (uint *)param_2[0x1d];
        param_2[4] = (uint)param_2;
        *(uint **)(uVar5 + 4) = puVar8;
        *puVar8 = uVar5;
        param_2[0x1c] = (uint)(param_2 + 0x1c);
        param_2[0x1d] = (uint)(param_2 + 0x1c);
        uVar6 = param_1[4];
        uVar5 = param_1[0x1c];
        puVar8 = (uint *)param_1[0x1d];
        *(uint **)(uVar5 + 4) = puVar8;
        *puVar8 = uVar5;
        puVar8 = (uint *)(uVar6 + 0x78);
        uVar5 = *puVar8;
        *(uint **)(uVar5 + 4) = param_1 + 0x1c;
        param_1[0x1c] = uVar5;
        param_1[0x1d] = (uint)puVar8;
        *(uint **)(uVar6 + 0x78) = param_1 + 0x1c;
      }
      else {
        param_1[4] = param_2[4];
        uVar5 = param_2[0x1c];
        puVar4 = (uint *)param_2[0x1d];
        param_2[4] = (uint)puVar8;
        *(uint **)(uVar5 + 4) = puVar4;
        *puVar4 = uVar5;
        uVar5 = puVar8[0x1e];
        *(uint **)(uVar5 + 4) = param_2 + 0x1c;
        param_2[0x1c] = uVar5;
        param_2[0x1d] = (uint)(puVar8 + 0x1e);
        puVar8[0x1e] = (uint)(param_2 + 0x1c);
        uVar5 = param_1[4];
        uVar6 = param_1[0x1c];
        puVar8 = (uint *)param_1[0x1d];
        *(uint **)(uVar6 + 4) = puVar8;
        *puVar8 = uVar6;
        puVar8 = (uint *)(uVar5 + 0x78);
        uVar6 = *puVar8;
        *(uint **)(uVar6 + 4) = param_1 + 0x1c;
        param_1[0x1c] = uVar6;
        param_1[0x1d] = (uint)puVar8;
        *(uint **)(uVar5 + 0x78) = param_1 + 0x1c;
        if (param_3 != 0) {
          uVar5 = *(uint *)(*(int *)(param_2[4] + 0x28) + 0x118);
          if (((int)(uVar5 << 4) < 0) && ((uVar5 & 0x303ff) != 0)) {
            *param_2 = *param_2 | 0x4000;
          }
          else {
            *param_2 = *param_2 & 0xffffbfff;
          }
        }
        uVar5 = *(uint *)(*(int *)(param_1[4] + 0x28) + 0x118);
        if (((int)(uVar5 << 4) < 0) && ((uVar5 & 0x303ff) != 0)) {
          *param_1 = *param_1 | 0x4000;
        }
        else {
          *param_1 = *param_1 & 0xffffbfff;
        }
      }
      param_2[1] = param_2[1] + 1;
      param_1[1] = param_1[1] + 1;
      if (iVar11 != 0) {
        *(int *)(iVar11 + 0x110) = unaff_r6 + 2;
      }
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04a0814);
  (*pcVar1)();
}
