// 功能：功能未能确认；可见对 capable、software_udf 的调用。
// 名称：sys_swapoff
// 地址：0xc0488a3c
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

uint sys_swapoff(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  undefined4 *puVar16;
  ushort *puVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined1 auStack_38 [4];
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = capable(0x15);
  if (iVar6 == 0) {
    uVar7 = 0xffffffff;
  }
  else {
    if (*(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x178) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0488cc0);
      (*pcVar1)();
    }
    uVar7 = getname(param_1);
    if (uVar7 < 0xfffff001) {
      uVar8 = file_open_name(uVar7,0x20002,0);
      if (uVar8 < 0xfffff001) {
        puVar16 = *(undefined4 **)(uVar8 + 0x8c);
        puVar12 = DAT_c0819694;
        if ((undefined4 **)DAT_c0819694 != &DAT_c0819694) {
LAB_c0488aa6:
          puVar15 = puVar12 + -5;
          if ((-1 < (int)(*puVar15 << 0x1e)) || (puVar16 != *(undefined4 **)(puVar12[0x1c] + 0x8c)))
          goto LAB_c0488ab8;
          uVar20 = puVar12[0xf];
          uVar19 = *(undefined4 *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x178);
          uVar9 = cap_vm_enough_memory(uVar19,uVar20);
          iVar6 = __vm_enough_memory(uVar19,uVar20,uVar9);
          if (iVar6 == 0) {
            uVar18 = -puVar12[0xf];
            bVar21 = CARRY4(DAT_c08423a8,uVar18);
            DAT_c08423a8 = DAT_c08423a8 + uVar18;
            DAT_c08423ac = ((int)uVar18 >> 0x1f) + DAT_c08423ac + (uint)bVar21;
            plist_del(puVar12 + 2,DAT_c0488dc0);
            if (*(short *)(puVar12 + -4) < 0) {
              for (puVar2 = (undefined4 *)*puVar12; (undefined4 **)puVar2 != &DAT_c0819694;
                  puVar2 = (undefined4 *)*puVar2) {
                puVar2[-3] = puVar2[-3] + -1;
                *(short *)(puVar2 + -4) = *(short *)(puVar2 + -4) + 1;
                puVar2[2] = puVar2[2] + -1;
              }
              DAT_c0843204 = DAT_c0843204 + 1;
            }
            plist_del(puVar12 + -3,DAT_c0488dc4);
            iVar6 = puVar12[0xf];
            HintPreloadData(DAT_c0488dc8);
            do {
              ExclusiveAccess(DAT_c0488dc8);
              bVar21 = (bool)hasExclusiveAccess(DAT_c0488dc8);
            } while (!bVar21);
            *DAT_c0488dc8 = *DAT_c0488dc8 - iVar6;
            DAT_c084320c = DAT_c084320c - iVar6;
            *puVar15 = *puVar15 & 0xfffffffd;
            *(undefined1 *)
             (*(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x338) + 0x28c) = 1;
            uVar18 = try_to_unuse((int)*(char *)(puVar12 + 7),0);
            *(undefined1 *)
             (*(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x338) + 0x28c) = 0;
            if (uVar18 == 0) {
              flush_work(puVar12 + 0x20);
              destroy_swap_extents(puVar15);
              if (((int)(*puVar15 << 0x1a) < 0) && (puVar12[8] != 0)) {
                uVar13 = 0;
                local_34 = puVar16;
                do {
                  piVar10 = (int *)vmalloc_to_page(puVar12[9] + uVar13);
                  if (piVar10[7] != 0) {
                    piVar14 = (int *)*(int *)piVar10[5];
                    piVar5 = (int *)piVar10[5];
                    while( true ) {
                      piVar4 = piVar14;
                      piVar5 = piVar5 + -5;
                      if (piVar10 == piVar5) break;
                      piVar14 = (int *)piVar5[6];
                      piVar4[1] = (int)piVar14;
                      *piVar14 = (int)piVar4;
                      piVar5[5] = 0x100;
                      piVar5[6] = 0x200;
                      __free_pages(piVar5,0);
                      piVar14 = (int *)*piVar4;
                      piVar5 = piVar4;
                    }
                  }
                  uVar13 = uVar13 + 0x1000;
                } while (uVar13 < (uint)puVar12[8]);
                puVar16 = local_34;
              }
              mutex_lock(DAT_c0488dcc);
              iVar6 = 0;
              piVar10 = DAT_c0488dd0;
              if (DAT_c0843188 == 0) {
LAB_c0488cfe:
                puVar11 = (undefined4 *)*DAT_c0818cf4;
                puVar2 = DAT_c0818cf4;
                while (puVar3 = puVar11, (undefined4 **)puVar2 != &DAT_c0818cf4) {
                  puVar11 = (undefined4 *)puVar2[1];
                  puVar3[1] = puVar11;
                  *puVar11 = puVar3;
                  *puVar2 = puVar2;
                  puVar2[1] = puVar2;
                  puVar11 = (undefined4 *)*puVar3;
                  puVar2 = puVar3;
                }
              }
              else {
                while (*(int *)(*piVar10 + 0x54) == 0) {
                  iVar6 = iVar6 + 1;
                  piVar10 = piVar10 + 1;
                  if (DAT_c0843188 == iVar6) goto LAB_c0488cfe;
                }
              }
              uVar13 = *puVar15;
              puVar12[0xe] = 0;
              while (0x7ff < uVar13) {
                schedule_timeout_uninterruptible(1);
                uVar13 = *puVar15;
              }
              local_34 = (undefined4 *)puVar12[0x1c];
              uVar20 = puVar12[9];
              uVar19 = puVar12[10];
              local_2c = puVar12[0x1d];
              puVar12[0x1c] = 0;
              puVar12[8] = 0;
              puVar12[9] = 0;
              puVar12[10] = 0;
              uVar9 = DAT_c0488dcc;
              local_30 = puVar12[0x1e];
              puVar12[0x1e] = 0;
              mutex_unlock(uVar9);
              free_percpu(puVar12[0x13]);
              puVar12[0x13] = 0;
              vfree(uVar20);
              vfree(uVar19);
              vfree(local_30);
              puVar17 = (ushort *)*puVar16;
              if ((*puVar17 & 0xf000) == 0x6000) {
                uVar9 = I_BDEV(puVar17);
                set_blocksize(uVar9,local_2c);
                blkdev_put(uVar9,0x83);
              }
              else {
                down_write(puVar17 + 0x32);
                *(uint *)(puVar17 + 6) = *(uint *)(puVar17 + 6) & 0xfffffeff;
                up_write(puVar17 + 0x32);
              }
              filp_close(local_34,0);
              *puVar15 = 0;
              HintPreloadData(0xc0843184);
              do {
                ExclusiveAccess(0xc0843184);
                bVar21 = (bool)hasExclusiveAccess(0xc0843184);
              } while (!bVar21);
              DAT_c0843184 = DAT_c0843184 + 1;
              __wake_up(&DAT_c081968c,1);
            }
            else {
              _enable_swap_info(puVar15,(int)*(short *)(puVar12 + -4),puVar12[9],puVar12[10]);
            }
          }
          else {
            uVar18 = 0xfffffff4;
          }
          goto LAB_c0488ac6;
        }
LAB_c0488ac2:
        uVar18 = 0xffffffea;
LAB_c0488ac6:
        filp_close(uVar8,0);
        uVar8 = uVar18;
      }
      putname(uVar7);
      uVar7 = uVar8;
    }
  }
  return uVar7;
LAB_c0488ab8:
  puVar12 = (undefined4 *)*puVar12;
  if ((undefined4 **)puVar12 == &DAT_c0819694) goto LAB_c0488ac2;
  goto LAB_c0488aa6;
}
