// 功能：功能未能确认；SCSI的初始化路径（__scsi_init_queue），调用 blk_queue_max_segments、software_udf、blk_queue_max_hw_sectors。
// 名称：__scsi_init_queue
// 地址：0xc0599580
// 组件：Linux
// 反编译器：Ghidra 12.2

void __scsi_init_queue(int param_1,int param_2)

{
  code *pcVar1;
  ushort uVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;

  uVar2 = *(ushort *)(param_1 + 0xd2);
  iVar8 = *(int *)(param_1 + 0x3ac);
  if (0x7f < uVar2) {
    uVar2 = 0x80;
  }
  blk_queue_max_segments(param_2,uVar2);
  if (7 < *(uint *)(param_1 + 0x110)) {
    if (*(ushort *)(param_1 + 0xd4) == 0) {
      *(undefined2 *)(param_1 + 0xd4) = 0xffff;
    }
    else if (*(ushort *)(param_1 + 0xd4) < *(ushort *)(param_1 + 0xd2)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0599630);
      (*pcVar1)();
    }
  }
  blk_queue_max_hw_sectors(param_2,*(undefined4 *)(param_1 + 0xd8));
  uVar3 = extraout_r1;
  if ((int)((uint)*(byte *)(param_1 + 0xe8) << 0x1d) < 0) {
    iVar5 = 0xffffff;
    uVar6 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x130);
    if ((iVar5 == 0) || (*(uint **)(iVar5 + 0xcc) == (uint *)0x0)) {
      uVar6 = 0;
      iVar5 = -1;
    }
    else {
      uVar3 = **(uint **)(iVar5 + 0xcc);
      uVar4 = *(int *)(iVar5 + 0xd8) + (uVar3 >> 0xc);
      uVar6 = uVar4 >> 0x14;
      iVar5 = uVar4 * 0x1000;
    }
  }
  blk_queue_bounce_limit(param_2,uVar3,iVar5,uVar6);
  blk_queue_segment_boundary(param_2,*(undefined4 *)(param_1 + 0xdc));
  iVar5 = *(int *)(iVar8 + 0xdc);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(param_1 + 0xdc);
    piVar7 = *(int **)(iVar8 + 0xdc);
    if ((piVar7 != (int *)0x0) && (iVar8 = *piVar7, iVar8 != 0)) goto LAB_c0599608;
  }
  iVar8 = 0x10000;
LAB_c0599608:
  blk_queue_max_segment_size(param_2,iVar8);
  if ((*(byte *)(param_1 + 0xe8) & 8) == 0) {
    *(byte *)(param_2 + 0x33e) = *(byte *)(param_1 + 0xe8) & 8;
  }
  blk_queue_dma_alignment(param_2,0x3f);
  return;
}
