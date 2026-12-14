// 功能：向光驱下发 SCSI CDB 的底层接口：构造命令与 sense 缓冲并调用 scsi_execute，解析 sense 归一化结果，处理未就绪、介质不存在与检测到光盘更换等错误并重试或返回。
// 名称：sr_do_ioctl
// 地址：0xc05a41a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sr_do_ioctl(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 uStack_90;
  char cStack_8f;
  char cStack_8e;
  char cStack_8d;
  undefined4 auStack_88 [16];
  undefined4 auStack_48 [9];

  iVar9 = *(int *)(param_1 + 8);
  iVar10 = 0;
  do {
    iVar1 = scsi_block_when_processing_errors(iVar9);
    if (iVar1 == 0) {
      uVar3 = 0xffffffed;
LAB_c05a4264:
      *(undefined4 *)(param_2 + 0x14) = uVar3;
      return;
    }
    puVar8 = auStack_88;
    __memzero(puVar8,0x60);
    uVar2 = scsi_execute(iVar9,param_2,*(undefined1 *)(param_2 + 0x1c),
                         *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),puVar8,
                         *(undefined4 *)(param_2 + 0x24),3,0,0,0);
    scsi_normalize_sense(puVar8,0x60,&uStack_90);
    if (*(undefined4 **)(param_2 + 0x18) != (undefined4 *)0x0) {
      puVar7 = *(undefined4 **)(param_2 + 0x18);
      do {
        uVar3 = *puVar8;
        uVar4 = puVar8[1];
        uVar5 = puVar8[2];
        uVar6 = puVar8[3];
        puVar11 = puVar8 + 4;
        puVar8 = puVar8 + 4;
        *puVar7 = uVar3;
        puVar7[1] = uVar4;
        puVar7[2] = uVar5;
        puVar7[3] = uVar6;
        puVar7 = puVar7 + 4;
      } while (puVar11 != auStack_48);
    }
    if (uVar2 >> 0x18 == 0) {
      uVar3 = 0;
      goto LAB_c05a4264;
    }
    if (cStack_8f == '\x05') {
      if (cStack_8e == ' ') {
        if (cStack_8d == '\0') {
          uVar3 = 0xffffffa1;
        }
        else {
          uVar3 = 0xfffffffb;
        }
        *(undefined4 *)(param_2 + 0x14) = uVar3;
        return;
      }
LAB_c05a4260:
      uVar3 = 0xfffffffb;
      goto LAB_c05a4264;
    }
    if (cStack_8f != '\x06') {
      if (cStack_8f != '\x02') goto LAB_c05a4260;
      if ((cStack_8e == '\x04') && (cStack_8d == '\x01')) {
        if (*(int *)(param_2 + 0x20) == 0) {
          sdev_prefix_printk(&DAT_c074e7f8,*(undefined4 *)(param_1 + 8),param_1 + 0x50,
                             "CDROM not ready yet.\n");
        }
        if (iVar10 < 10) {
          msleep(2000);
          goto LAB_c05a42ae;
        }
      }
      else if (*(int *)(param_2 + 0x20) == 0) {
        sdev_prefix_printk(&DAT_c074e7f8,*(undefined4 *)(param_1 + 8),param_1 + 0x50,
                           "CDROM not ready.  Make sure there is a disc in the drive.\n");
      }
LAB_c05a42ca:
      uVar3 = 0xffffff85;
      goto LAB_c05a4264;
    }
    *(byte *)(iVar9 + 0xa8) = *(byte *)(iVar9 + 0xa8) | 2;
    if (*(int *)(param_2 + 0x20) == 0) {
      sdev_prefix_printk(&DAT_c074e7f8,*(undefined4 *)(param_1 + 8),param_1 + 0x50,
                         "disc change detected.\n");
    }
    if (9 < iVar10) goto LAB_c05a42ca;
LAB_c05a42ae:
    iVar10 = iVar10 + 1;
  } while( true );
}
