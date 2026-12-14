// 功能：SCSI 错误处理内核线程主循环：host 进入 recovering 时取队列命令、执行恢复流程并刷新完成队列，恢复 host 状态，可被停止。
// 名称：scsi_error_handler
// 地址：0xc05986d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_error_handler(int param_1)

{
  int ******ppppppiVar1;
  int iVar2;
  int *****pppppiVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int ***pppiVar5;
  code *pcVar6;
  uint uVar7;
  int ****ppppiVar8;
  int *****pppppiVar9;
  int ******ppppppiVar10;
  undefined1 *puVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  bool bVar16;
  byte bVar17;
  uint in_cpsr;
  undefined8 uVar18;
  undefined4 auStack_58 [3];
  undefined4 uStack_4c;
  int *piStack_48;
  undefined1 *puStack_44;
  int ******ppppppiStack_40;
  int ******ppppppiStack_3c;
  int ******ppppppiStack_38;
  int ******ppppppiStack_34;
  int ******ppppppiStack_30;
  int ******ppppppiStack_2c;

  puVar11 = &DAT_c06e3d58;
  uStack_4c = 0xc05970d5;
LAB_c0598700:
  while( true ) {
    **(undefined4 **)(((uint)auStack_58 & 0xffffe000) + 0xc) = 1;
    iVar2 = kthread_should_stop();
    if (iVar2 != 0) {
      **(undefined4 **)(((uint)auStack_58 & 0xffffe000) + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      return;
    }
    if (((*(int *)(param_1 + 0x9c) != 0) || (*(int *)(param_1 + 0xa0) != 0)) &&
       (*(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0x94))) break;
    schedule();
  }
  **(undefined4 **)(((uint)auStack_58 & 0xffffe000) + 0xc) = 0;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xe9) << 0x1f)) goto LAB_c0598862;
  pcVar6 = *(code **)(*(int *)(param_1 + 0x50) + 0xac);
  if (pcVar6 == (code *)0x0) goto LAB_c059887a;
  goto LAB_c0598746;
LAB_c0598862:
  iVar2 = scsi_autopm_get_host(param_1);
  if (iVar2 == 0) {
    pcVar6 = *(code **)(*(int *)(param_1 + 0x50) + 0xac);
    if (pcVar6 == (code *)0x0) {
LAB_c059887a:
      ppppppiStack_38 = (int ******)&ppppppiStack_38;
      disableIRQinterrupts();
      iVar2 = param_1 + 0x34;
      ppppppiStack_40 = (int ******)&ppppppiStack_40;
      ppppppiStack_3c = (int ******)&ppppppiStack_40;
      if (iVar2 != *(int *)(param_1 + 0x34)) {
        ppppppiStack_40 = *(int *******)(param_1 + 0x34);
        ppppppiStack_3c = *(int *******)(param_1 + 0x38);
        ppppppiStack_40[1] = (int *****)&ppppppiStack_40;
        *ppppppiStack_3c = (int *****)&ppppppiStack_40;
        *(int *)(param_1 + 0x34) = iVar2;
        *(int *)(param_1 + 0x38) = iVar2;
      }
      uVar7 = in_cpsr & 0xffffff00;
      bVar17 = (in_cpsr >> 0x1b & 1) != 0;
      ppppppiStack_34 = ppppppiStack_38;
      uVar18 = scsi_eh_get_sense(&ppppppiStack_40,&ppppppiStack_38);
      uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
      cVar14 = (int)uVar18 < 0;
      cVar12 = '\x01';
      cVar13 = '\0';
      cVar15 = '\0';
      if ((int)uVar18 == 0) {
        ppppppiStack_30 = (int ******)&ppppppiStack_30;
        ppppppiStack_2c = ppppppiStack_30;
        if ((int *******)ppppppiStack_40 != &ppppppiStack_40) {
          piStack_48 = &DAT_c0815480;
          ppppppiVar10 = ppppppiStack_40;
          ppppppiVar1 = (int ******)*ppppppiStack_40;
          puStack_44 = puVar11;
          do {
            if ((int)ppppppiVar10[0xe] << 0x1f < 0) {
              ppppiVar8 = *ppppppiVar10[-3];
              if ((((ppppiVar8[0x2b] == (int ***)0x0) ||
                   (pppiVar5 = ppppiVar8[0x2a], pppiVar5 == (int ***)0xffffffff)) ||
                  ((int)((*piStack_48 - (int)ppppiVar8[0x2b]) - (int)pppiVar5 & ~(uint)pppiVar5) < 0
                  )) && (ppppiVar8[0x13][7] != (int **)0x0)) {
                iVar2 = (*(code *)ppppiVar8[0x13][7])(ppppppiVar10 + -3);
                if (iVar2 != 0x2003) {
                  ppppppiVar10[0xe] = (int *****)((uint)ppppppiVar10[0xe] & 0xfffffffe);
                  pppppiVar9 = ppppppiVar10[1];
                  if (iVar2 == 0x2009) {
                    pppppiVar3 = *ppppppiVar10;
                    ppppppiVar10[0xe] = (int *****)0x0;
                    pppppiVar3[1] = (int ****)pppppiVar9;
                    *pppppiVar9 = (int ****)pppppiVar3;
                    *ppppppiVar10 = (int *****)&ppppppiStack_38;
                    ppppppiVar10[1] = (int *****)ppppppiStack_34;
                    *ppppppiStack_34 = (int *****)ppppppiVar10;
                    ppppppiStack_34 = ppppppiVar10;
                  }
                  else {
                    pppppiVar3 = *ppppppiVar10;
                    pppppiVar3[1] = (int ****)pppppiVar9;
                    *pppppiVar9 = (int ****)pppppiVar3;
                    *ppppppiVar10 = (int *****)&ppppppiStack_30;
                    ppppppiVar10[1] = (int *****)ppppppiStack_2c;
                    *ppppppiStack_2c = (int *****)ppppppiVar10;
                    ppppppiStack_2c = ppppppiVar10;
                  }
                  goto LAB_c05989f0;
                }
              }
              ppppppiVar10 = ppppppiStack_2c;
              ppppppiVar1 = ppppppiStack_40;
              if (&ppppppiStack_30 != (int *******)ppppppiStack_30) {
                ppppppiStack_40 = ppppppiStack_30;
                ppppppiStack_30[1] = (int *****)&ppppppiStack_40;
                *ppppppiVar10 = (int *****)ppppppiVar1;
                ppppppiVar1[1] = (int *****)ppppppiVar10;
                ppppppiStack_30 = (int ******)&ppppppiStack_30;
              }
              uVar18 = CONCAT44(&ppppppiStack_30,
                                (uint)(&ppppppiStack_40 == (int *******)ppppppiStack_40));
              puVar11 = puStack_44;
              goto LAB_c05989a8;
            }
LAB_c05989f0:
            bVar16 = (int *******)ppppppiVar1 != &ppppppiStack_40;
            ppppppiVar10 = ppppppiVar1;
            ppppppiVar1 = (int ******)*ppppppiVar1;
          } while (bVar16);
          puVar11 = puStack_44;
        }
        uVar18 = scsi_eh_test_devices(&ppppppiStack_30,&ppppppiStack_40,&ppppppiStack_38,0);
LAB_c05989a8:
        uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
        cVar14 = (int)uVar18 < 0;
        cVar15 = (int)uVar18 == 0;
        cVar12 = '\x01';
        cVar13 = '\0';
        if ((bool)cVar15) {
          scsi_eh_ready_devs(param_1,&ppppppiStack_40,&ppppppiStack_38);
          uVar4 = extraout_r1;
        }
      }
      disableIRQinterrupts();
      if (*(int *)(param_1 + 0xa8) != -1) {
        *(undefined4 *)(param_1 + 0xac) = 0;
      }
      in_cpsr = uVar7 & 0xffffff00;
      scsi_eh_flush_done_q
                (&ppppppiStack_38,uVar4,0,
                 (uint)(byte)(cVar14 << 4 | cVar15 << 3 | cVar12 << 2 | cVar13 << 1 | bVar17) <<
                 0x1b);
    }
    else {
LAB_c0598746:
      (*pcVar6)(param_1);
    }
    *(undefined4 *)(param_1 + 0x9c) = 0;
    for (iVar2 = __scsi_iterate_devices(param_1); iVar2 != 0;
        iVar2 = __scsi_iterate_devices(param_1,iVar2)) {
      uVar7 = *(uint *)(iVar2 + 900);
      bVar16 = 3 < uVar7;
      if (uVar7 != 4) {
        bVar16 = uVar7 != 6;
      }
      if ((bVar16 && (uVar7 != 4 && uVar7 != 7)) && ((~*(ushort *)(iVar2 + 0xa8) & 0x2010) == 0)) {
        uVar7 = blk_get_request(*(undefined4 *)(iVar2 + 4),0,0x24000c0);
        if (uVar7 < 0xfffff001) {
          blk_rq_set_block_pc();
          **(undefined1 **)(uVar7 + 0xb0) = 0x1e;
          *(undefined1 *)(*(int *)(uVar7 + 0xb0) + 1) = 0;
          *(undefined1 *)(*(int *)(uVar7 + 0xb0) + 2) = 0;
          *(undefined1 *)(*(int *)(uVar7 + 0xb0) + 3) = 0;
          *(undefined1 *)(*(int *)(uVar7 + 0xb0) + 4) = 1;
          *(undefined1 *)(*(int *)(uVar7 + 0xb0) + 5) = 0;
          bVar17 = **(byte **)(uVar7 + 0xb0);
          *(undefined4 *)(uVar7 + 0xd4) = 1000;
          *(undefined4 *)(uVar7 + 0xd8) = 5;
          *(ushort *)(uVar7 + 0xb4) = (ushort)(byte)puVar11[bVar17 >> 5];
          *(uint *)(uVar7 + 0x28) = *(uint *)(uVar7 + 0x28) | 0x100000;
          auStack_58[0] = uStack_4c;
          blk_execute_rq_nowait(*(undefined4 *)(uVar7 + 0x18),0,uVar7);
        }
        *(byte *)(iVar2 + 0xa9) = *(byte *)(iVar2 + 0xa9) & 0xdf;
      }
    }
    disableIRQinterrupts();
    iVar2 = scsi_host_set_state(param_1,2);
    if (((iVar2 != 0) && (iVar2 = scsi_host_set_state(param_1,3), iVar2 != 0)) &&
       (iVar2 = scsi_host_set_state(param_1,4), iVar2 != 0)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)software_udf(2,0xc0598928);
      (*pcVar6)();
    }
    in_cpsr = in_cpsr & 0xffffff00;
    __wake_up(param_1 + 0x44,3,1,0);
    scsi_run_host_queues(param_1);
    disableIRQinterrupts();
    if (((*(int *)(param_1 + 0xa0) != 0) && (iVar2 = scsi_host_set_state(param_1,5), iVar2 != 0)) &&
       (iVar2 = scsi_host_set_state(param_1,6), iVar2 != 0)) {
      warn_slowpath_null("drivers/scsi/scsi_error.c",0x80a);
    }
    in_cpsr = in_cpsr & 0xffffff00;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xe9) << 0x1f)) {
      scsi_autopm_put_host(param_1);
    }
  }
  goto LAB_c0598700;
}
