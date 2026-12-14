// 功能：光盘驱动探测：自动 PM 取引用，分配 scsi_cd 与磁盘、分配编号并注册 srX 设备；发送 TEST UNIT READY 和 MODE SENSE 探测能力，读取型号与配置，初始化 cdrom_device_info，注册光盘设备并输出驱动信息。
// 名称：sr_probe
// 地址：0xc05a3d3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sr_probe(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined *puVar14;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  int iVar18;
  undefined4 uVar19;
  char *param0;
  char *pcVar20;
  char *pcVar21;
  undefined1 *puVar22;
  undefined1 auStack_3c [8];
  uint uStack_34;
  ushort uStack_30;
  byte bStack_2c;

  iVar18 = param_1 + -0xe8;
  scsi_autopm_get_device(iVar18);
  if (*(byte *)(param_1 + -0x84) - 4 < 2) {
    puVar8 = (undefined4 *)kmem_cache_alloc(_DAT_c084249c,0x24080c0);
    if (puVar8 == (undefined4 *)0x0) {
      uVar19 = 0xfffffff4;
    }
    else {
      puVar8[0x1f] = 1;
      puVar9 = (undefined4 *)alloc_disk(1);
      if (puVar9 == (undefined4 *)0x0) {
        uVar19 = 0xfffffff4;
      }
      else {
        uVar10 = _find_first_zero_bit_le(0xc0849a90,0x100);
        if (uVar10 == 0x100) {
          uVar19 = 0xfffffff0;
        }
        else {
          uVar11 = uVar10 & 0x1f;
          uVar15 = uVar10 + 0x1f & (int)uVar10 >> 0x20;
          if (uVar10 < 0x100) {
            uVar15 = uVar10;
          }
          if (-1 < (int)-uVar10) {
            uVar11 = -(-uVar10 & 0x1f);
          }
          *(uint *)(((int)uVar15 >> 5) * 4 + -0x3f7b6570) =
               1 << (uVar11 & 0xff) | *(uint *)(((int)uVar15 >> 5) * 4 + -0x3f7b6570);
          *puVar9 = 0xb;
          puVar9[1] = uVar10;
          sprintf((char *)(puVar9 + 3),"sr%d",uVar10);
          puVar9[0xc] = 3;
          param0 = (char *)(puVar8 + 0x14);
          puVar9[0x85] = 0x108;
          puVar9[0x82] = &DAT_c06ef4c8;
          blk_queue_rq_timeout(*(undefined4 *)(param_1 + -0xe4),3000);
          bVar1 = *(byte *)(puVar8 + 5);
          *(byte *)(param_1 + -0x40) = *(byte *)(param_1 + -0x40) | 2;
          *(byte *)(puVar8 + 5) = bVar1 & 0xc5 | 0x22;
          *puVar8 = &DAT_c0822b84;
          puVar8[1] = 0x1fffff;
          puVar8[8] = &PTR_sr_open_1_c0822bf0;
          puVar8[2] = iVar18;
          puVar8[0x20] = puVar9;
          puVar8[0xc] = puVar8;
          puVar8[0xf] = 1;
          puVar8[0xd] = 0;
          sprintf(param0,"sr%d",uVar10);
          *(undefined4 *)(param_1 + -0x8c) = 0x800;
          iVar12 = __kmalloc(0x200,0x24000c1);
          if (iVar12 == 0) {
            sdev_prefix_printk(&DAT_c07552e8,puVar8[2],param0,"out of memory.\n");
          }
          else {
            scsi_test_unit_ready(puVar8[2],3000,3,auStack_3c);
            uVar10 = scsi_mode_sense(puVar8[2],0,0x2a,iVar12,0x80,3000,3,&uStack_34,0);
            if (((((uVar10 & 0xee) == 0) || ((uVar10 & 0xfe) == 0x22 || (uVar10 & 0xfe) == 0x14)) &&
                (uStack_34 < 0x81)) &&
               (uVar10 = (uint)bStack_2c + (uint)uStack_30, uVar10 <= uStack_34)) {
              iVar13 = iVar12 + uVar10;
              uVar2 = *(undefined1 *)(iVar13 + 8);
              uVar3 = *(undefined1 *)(iVar13 + 9);
              uVar5 = *(undefined1 *)(iVar13 + 0xe);
              uVar4 = *(undefined1 *)(iVar13 + 0xf);
              pcVar20 = "writer ";
              bVar7 = *(byte *)(iVar12 + uVar10 + 3);
              bVar1 = *(byte *)(iVar13 + 5);
              pcVar17 = "";
              if ((bVar7 & 1) == 0) {
                pcVar20 = "";
              }
              bVar6 = *(byte *)(iVar13 + 4);
              puVar14 = (&PTR_s_caddy_c06ef500)[*(byte *)(iVar12 + uVar10 + 6) >> 5];
              puVar22 = &UNK_c076d3e8;
              if ((bVar7 & 0x20) == 0) {
                puVar22 = &DAT_c07556d8;
              }
              pcVar16 = "cd/rw ";
              if ((*(byte *)(iVar12 + uVar10 + 2) & 2) == 0) {
                pcVar16 = "";
              }
              *(byte *)(puVar8 + 5) = *(byte *)(puVar8 + 5) & 0xe7 | (bVar1 & 1) << 4 | 8;
              pcVar21 = "xa/form2 ";
              if ((bVar6 & 0x20) == 0) {
                pcVar21 = "";
              }
              uVar11 = CONCAT11(uVar2,uVar3) / 0xb0;
              puVar8[0xe] = uVar11;
              if ((bVar1 & 1) != 0) {
                pcVar17 = "cdda ";
              }
              sdev_prefix_printk(&DAT_c074e7f8,puVar8[2],param0,
                                 "scsi3-mmc drive: %dx/%dx %s%s%s%s%s%s\n",
                                 CONCAT11(uVar5,uVar4) / 0xb0,uVar11,pcVar20,puVar22,pcVar16,pcVar21
                                 ,pcVar17,puVar14);
              bVar1 = *(byte *)(iVar12 + uVar10 + 6);
              uVar11 = (uint)(bVar1 >> 5);
              if (uVar11 == 0) {
                puVar8[0xd] = puVar8[0xd] | 1;
              }
              if (-1 < (int)((uint)*(byte *)(iVar12 + uVar10 + 2) << 0x1c)) {
                puVar8[0xd] = puVar8[0xd] | 0x8000;
              }
              uVar10 = (uint)*(byte *)(iVar12 + uVar10 + 3);
              if (-1 < (int)(uVar10 << 0x1a)) {
                puVar8[0xd] = puVar8[0xd] | 0x20000;
              }
              if (-1 < (int)(uVar10 << 0x1b)) {
                puVar8[0xd] = puVar8[0xd] | 0x10000;
              }
              if (-1 < (int)(uVar10 << 0x1e)) {
                puVar8[0xd] = puVar8[0xd] | 0x4000;
              }
              if (-1 < (int)(uVar10 << 0x1f)) {
                puVar8[0xd] = puVar8[0xd] | 0x2000;
              }
              if (-1 < (int)((uint)bVar1 << 0x1c)) {
                puVar8[0xd] = puVar8[0xd] | 2;
              }
              if (uVar11 - 4 < 2) {
                iVar13 = cdrom_number_of_slots(puVar8 + 8);
                puVar8[0xf] = iVar13;
              }
              else {
                iVar13 = puVar8[0xf];
              }
              uVar10 = puVar8[0xd];
              if (iVar13 < 2) {
                uVar10 = uVar10 | 0x10;
                puVar8[0xd] = uVar10;
              }
              if ((uVar10 & 0x324000) != 0x324000) {
                *(byte *)(puVar8 + 5) = *(byte *)(puVar8 + 5) | 1;
              }
              kfree(iVar12);
            }
            else {
              puVar8[0xd] = puVar8[0xd] | 0x3be018;
              puVar8[0xe] = 1;
              kfree(iVar12);
              sdev_prefix_printk(&DAT_c074e7f8,puVar8[2],param0,"scsi-1 drive");
            }
          }
          sr_vendor_init(puVar8);
          uVar19 = puVar8[1];
          puVar9[0x84] = puVar8;
          puVar9[0x13] = 0;
          puVar9[0x12] = uVar19;
          puVar9[0x83] = *(undefined4 *)(param_1 + -0xe4);
          puVar8[0xb] = puVar9;
          iVar12 = register_cdrom(puVar8 + 8);
          if (iVar12 == 0) {
            blk_pm_runtime_init(*(undefined4 *)(param_1 + -0xe4),param_1);
            *(undefined4 **)(param_1 + 0x4c) = puVar8;
            puVar9[0x85] = puVar9[0x85] | 1;
            device_add_disk(param_1,puVar9);
            sdev_prefix_printk(&DAT_c0753818,iVar18,0,"Attached scsi CD-ROM %s\n",param0);
            scsi_autopm_put_device(puVar8[2]);
            return 0;
          }
          uVar19 = 0xfffffff4;
        }
        put_disk(puVar9);
      }
      kfree(puVar8);
    }
  }
  else {
    uVar19 = 0xffffffed;
  }
  scsi_autopm_put_device(iVar18);
  return uVar19;
}
