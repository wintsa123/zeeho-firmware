// 功能：功能未能确认；SCSI的申请路径（scsi_request_fn），调用 blk_peek_request、sdev_prefix_printk、blk_start_request。
// 名称：scsi_request_fn
// 地址：0xc059a7e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_request_fn(int param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  bool bVar14;

  piVar9 = *(int **)(param_1 + 0x200);
  iVar12 = *piVar9;
  do {
    while( true ) {
      iVar2 = blk_peek_request(param_1);
      if (iVar2 == 0) {
        return;
      }
      uVar7 = piVar9[0xe1];
      bVar14 = 3 < uVar7;
      if (uVar7 != 4) {
        bVar14 = uVar7 != 6;
      }
      if (bVar14 && (uVar7 != 4 && uVar7 != 7)) break;
      sdev_prefix_printk(&DAT_c07552e8,piVar9,0,"rejecting I/O to offline device\n");
      piVar3 = *(int **)(iVar2 + 0x94);
      blk_start_request(iVar2);
      scmd_printk(&DAT_c074e7f8,piVar3,"killing request\n");
      piVar6 = (int *)*piVar3;
      iVar4 = piVar6[0x3a];
      piVar11 = piVar6 + 6;
      iVar8 = *piVar6;
      scsi_init_cmd_errh(piVar3);
      piVar3[0x30] = 0x10000;
      piVar3 = (int *)(*piVar3 + 0xd8);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar14 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar14);
      *piVar3 = *piVar3 + 1;
      HintPreloadData(piVar11);
      do {
        ExclusiveAccess(piVar11);
        bVar14 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar14);
      *piVar11 = *piVar11 + 1;
      piVar3 = (int *)(iVar8 + 0x94);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar14 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar14);
      *piVar3 = *piVar3 + 1;
      if (*(int *)(iVar4 + 0x150) != 0) {
        piVar3 = (int *)(iVar4 + 0x148);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar14 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar14);
        *piVar3 = *piVar3 + 1;
      }
      blk_complete_request(iVar2);
    }
    puVar10 = (uint *)(piVar9 + 6);
    HintPreloadData(puVar10);
    do {
      ExclusiveAccess(puVar10);
      uVar7 = *puVar10;
      bVar14 = (bool)hasExclusiveAccess(puVar10);
    } while (!bVar14);
    *puVar10 = uVar7 + 1;
    if (piVar9[7] != 0) {
      if (uVar7 != 0) goto LAB_c059a9d4;
      piVar3 = piVar9 + 7;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar14 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar14);
      *piVar3 = iVar4 + -1;
      if (0 < iVar4 + -1) {
        if (*(int *)(param_1 + 0x6c) == 0) {
          blk_delay_queue(param_1,3);
        }
        goto LAB_c059a9d4;
      }
    }
    if (*(ushort *)(piVar9 + 0xc) <= uVar7) {
LAB_c059a9d4:
      HintPreloadData(puVar10);
      do {
        ExclusiveAccess(puVar10);
        bVar14 = (bool)hasExclusiveAccess(puVar10);
      } while (!bVar14);
      *puVar10 = *puVar10 - 1;
      return;
    }
    if ((-1 < *(int *)(param_1 + 0x204) << 0x1e) ||
       (iVar4 = blk_queue_start_tag(param_1,iVar2), iVar4 != 0)) {
      blk_start_request(iVar2);
    }
    enableIRQinterrupts();
    iVar4 = *(int *)(iVar2 + 0x94);
    if (iVar4 == 0) {
      printk(&DAT_c076b03c,"scsi_request_fn");
      blk_dump_rq_flags(iVar2,&DAT_c076b094);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc059ac40);
      (*pcVar1)();
    }
    if ((*(int *)(param_1 + 0x204) << 0x1e < 0) && ((*(uint *)(iVar2 + 0x28) & 0x20000) == 0)) {
      disableIRQinterrupts();
      piVar3 = piVar9 + 10;
      if (piVar3 == (int *)piVar9[10]) {
        piVar6 = *(int **)(iVar12 + 0x20);
        *(int **)(iVar12 + 0x20) = piVar3;
        piVar9[10] = iVar12 + 0x1c;
        piVar9[0xb] = (int)piVar6;
        *piVar6 = (int)piVar3;
      }
LAB_c059ab2c:
      enableIRQinterrupts();
      goto LAB_c059a98c;
    }
    iVar8 = piVar9[0x3a];
    if ((int)((uint)*(byte *)(iVar8 + 0x144) << 0x1e) < 0) {
      disableIRQinterrupts();
      if (piVar9 != *(int **)(iVar8 + -0x18) && *(int **)(iVar8 + -0x18) != (int *)0x0)
      goto LAB_c059ab2c;
      *(int **)(iVar8 + -0x18) = piVar9;
      enableIRQinterrupts();
    }
    if (*(int *)(iVar8 + 0x150) != 0) {
      puVar5 = (uint *)(iVar8 + 0x148);
      HintPreloadData(puVar5);
      do {
        ExclusiveAccess(puVar5);
        uVar7 = *puVar5;
        bVar14 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar14);
      *puVar5 = uVar7 + 1;
      if (*(int *)(iVar8 + 0x14c) < 1) {
LAB_c059a942:
        if (uVar7 < *(uint *)(iVar8 + 0x150)) goto LAB_c059a9f8;
LAB_c059a94c:
        disableIRQinterrupts();
        piVar3 = (int *)piVar9[0xb];
        iVar4 = piVar9[10];
        *(int **)(iVar4 + 4) = piVar3;
        *piVar3 = iVar4;
        piVar3 = *(int **)(iVar12 + 0x20);
        *(int **)(iVar12 + 0x20) = piVar9 + 10;
        piVar9[10] = iVar12 + 0x1c;
        piVar9[0xb] = (int)piVar3;
        *piVar3 = (int)(piVar9 + 10);
        enableIRQinterrupts();
      }
      else {
        if (uVar7 != 0) goto LAB_c059a94c;
        piVar3 = (int *)(iVar8 + 0x14c);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          iVar13 = *piVar3;
          bVar14 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar14);
        *piVar3 = iVar13 + -1;
        if (iVar13 + -1 < 1) goto LAB_c059a942;
      }
      if (*(int *)(iVar8 + 0x150) != 0) {
        HintPreloadData(puVar5);
        do {
          ExclusiveAccess(puVar5);
          bVar14 = (bool)hasExclusiveAccess(puVar5);
        } while (!bVar14);
        *puVar5 = *puVar5 - 1;
      }
      goto LAB_c059a98c;
    }
LAB_c059a9f8:
    if ((*(int *)(iVar12 + 300) - 5U < 3) || ((int)((uint)*(byte *)(iVar12 + 0xe8) << 0x19) < 0))
    goto LAB_c059aae4;
    puVar5 = (uint *)(iVar12 + 0x94);
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      uVar7 = *puVar5;
      bVar14 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar14);
    *puVar5 = uVar7 + 1;
    if (0 < *(int *)(iVar12 + 0x98)) break;
    if ((0 < (int)*(uint *)(iVar12 + 0xcc)) && (*(uint *)(iVar12 + 0xcc) <= uVar7)) {
LAB_c059aabe:
      disableIRQinterrupts();
      piVar3 = piVar9 + 10;
      if (piVar3 == (int *)piVar9[10]) {
        piVar6 = *(int **)(iVar12 + 0x20);
        *(int **)(iVar12 + 0x20) = piVar3;
        piVar9[10] = iVar12 + 0x1c;
        piVar9[0xb] = (int)piVar6;
        *piVar6 = (int)piVar3;
      }
      enableIRQinterrupts();
      goto LAB_c059aace;
    }
LAB_c059aa50:
    if ((int)((uint)*(byte *)(iVar12 + 0xe8) << 0x1b) < 0) goto LAB_c059aabe;
    piVar3 = piVar9 + 10;
    if (piVar3 != (int *)piVar9[10]) {
      disableIRQinterrupts();
      if (piVar3 != (int *)piVar9[10]) {
        iVar2 = piVar9[10];
        piVar6 = (int *)piVar9[0xb];
        *(int **)(iVar2 + 4) = piVar6;
        *piVar6 = iVar2;
        piVar9[10] = (int)piVar3;
        piVar9[0xb] = (int)piVar3;
      }
      enableIRQinterrupts();
    }
    if ((*(byte *)((int)piVar9 + 0xa9) & 0x10) == 0) {
      uVar7 = *(uint *)(iVar4 + 0xc4) & 0xfffffffe;
    }
    else {
      uVar7 = *(uint *)(iVar4 + 0xc4) | 1;
    }
    *(uint *)(iVar4 + 0xc4) = uVar7;
    scsi_init_cmd_errh(iVar4);
    *(undefined4 *)(iVar4 + 0x90) = 0xc05996b1;
    iVar2 = scsi_dispatch_cmd(iVar4);
    if (iVar2 != 0) {
      __scsi_queue_insert(iVar4,iVar2,1);
      disableIRQinterrupts();
      goto LAB_c059a9ac;
    }
    disableIRQinterrupts();
  } while( true );
  if (uVar7 != 0) goto LAB_c059aabe;
  piVar3 = (int *)(iVar12 + 0x98);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar8 = *piVar3;
    bVar14 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar14);
  *piVar3 = iVar8 + -1;
  if (iVar8 + -1 < 1) goto LAB_c059aa50;
LAB_c059aace:
  HintPreloadData(puVar5);
  do {
    ExclusiveAccess(puVar5);
    bVar14 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar14);
  *puVar5 = *puVar5 - 1;
LAB_c059aae4:
  if (*(int *)(piVar9[0x3a] + 0x150) != 0) {
    piVar3 = (int *)(piVar9[0x3a] + 0x148);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar14 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar14);
    *piVar3 = *piVar3 + -1;
  }
LAB_c059a98c:
  disableIRQinterrupts();
  HintPreloadData(puVar10);
  blk_requeue_request(param_1,iVar2);
  do {
    ExclusiveAccess(puVar10);
    bVar14 = (bool)hasExclusiveAccess(puVar10);
  } while (!bVar14);
  *puVar10 = *puVar10 - 1;
LAB_c059a9ac:
  if (piVar9[6] != 0) {
    return;
  }
  if (piVar9[0xe1] - 8U < 2) {
    return;
  }
  blk_delay_queue(param_1,3);
  return;
}
