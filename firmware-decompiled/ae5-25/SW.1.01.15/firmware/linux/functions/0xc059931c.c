// 功能：功能未能确认；SCSI的入队路径（scsi_run_queue），调用 scsi_kick_queue、scsi_device_get、scsi_device_put。
// 名称：scsi_run_queue
// 地址：0xc059931c
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_run_queue(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  char in_OV;
  byte in_Q;
  int *piStack_28;
  int *piStack_24;

  piVar7 = *(int **)(param_1 + 0x200);
  iVar6 = piVar7[0x3a];
  iVar3 = (uint)*(byte *)(iVar6 + 0x144) << 0x1e;
  if (iVar3 < 0) {
    disableIRQinterrupts();
    *(undefined4 *)(iVar6 + -0x18) = 0;
    scsi_kick_queue(piVar7[1],param_2,0,
                    (uint)(byte)((iVar3 == 0) << 3 | 0x10U |
                                 ((*(byte *)(iVar6 + 0x144) & 4) != 0) << 2 | in_OV << 1 | in_Q) <<
                    0x1b);
    disableIRQinterrupts();
    if (*(int *)(iVar6 + -0x18) == 0) {
      piVar4 = *(int **)(iVar6 + -0xc);
      piVar1 = (int *)*piVar4;
      while ((int *)(iVar6 + -0xc) != piVar4) {
        piVar8 = piVar4 + -4;
        if ((piVar7 != piVar8) && (iVar3 = scsi_device_get(piVar8), iVar3 == 0)) {
          scsi_kick_queue(piVar4[-3]);
          disableIRQinterrupts();
          scsi_device_put(piVar8);
        }
        piVar4 = piVar1;
        piVar1 = (int *)*piVar1;
      }
    }
  }
  iVar3 = *piVar7;
  iVar6 = iVar3 + 0x1c;
  if (iVar6 != *(int *)(iVar3 + 0x1c)) {
    disableIRQinterrupts();
    piStack_28 = (int *)&piStack_28;
    piStack_24 = (int *)&piStack_28;
    if (iVar6 != *(int *)(iVar3 + 0x1c)) {
      piStack_28 = *(int **)(iVar3 + 0x1c);
      piStack_24 = *(int **)(iVar3 + 0x20);
      piStack_28[1] = (int)&piStack_28;
      *piStack_24 = (int)&piStack_28;
      *(int *)(iVar3 + 0x1c) = iVar6;
      *(int *)(iVar3 + 0x20) = iVar6;
    }
    while (((piVar4 = piStack_24, piVar7 = piStack_28, &piStack_28 != (int **)piStack_28 &&
            (((*(int *)(iVar3 + 0xcc) < 1 || (*(int *)(iVar3 + 0x94) < *(int *)(iVar3 + 0xcc))) &&
             (*(int *)(iVar3 + 0x98) < 1)))) && (-1 < (int)((uint)*(byte *)(iVar3 + 0xe8) << 0x1b)))
          ) {
      iVar2 = *piStack_28;
      piVar4 = (int *)piStack_28[1];
      *(int **)(iVar2 + 4) = piVar4;
      *piVar4 = iVar2;
      iVar2 = piStack_28[0x30];
      *piStack_28 = (int)piStack_28;
      piVar7[1] = (int)piVar7;
      if ((*(uint *)(iVar2 + 0x150) == 0) ||
         ((*(uint *)(iVar2 + 0x148) < *(uint *)(iVar2 + 0x150) && (*(int *)(iVar2 + 0x14c) < 1)))) {
        iVar9 = piVar7[-9];
        iVar2 = blk_get_queue(iVar9);
        if (iVar2 != 0) {
          scsi_kick_queue(iVar9);
          blk_put_queue(iVar9);
          disableIRQinterrupts();
        }
      }
      else {
        iVar2 = *piVar7;
        *(int **)(iVar2 + 4) = piVar7;
        *piVar7 = iVar2;
        puVar5 = *(undefined4 **)(iVar3 + 0x20);
        *(int **)(iVar3 + 0x20) = piVar7;
        *piVar7 = iVar6;
        piVar7[1] = (int)puVar5;
        *puVar5 = piVar7;
      }
    }
    if (&piStack_28 != (int **)piStack_28) {
      iVar2 = *(int *)(iVar3 + 0x1c);
      piStack_28[1] = iVar6;
      *(int **)(iVar3 + 0x1c) = piStack_28;
      *piVar4 = iVar2;
      *(int **)(iVar2 + 4) = piVar4;
    }
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    blk_run_queue(param_1);
    return;
  }
  blk_mq_start_stopped_hw_queues(param_1,0);
  return;
}
