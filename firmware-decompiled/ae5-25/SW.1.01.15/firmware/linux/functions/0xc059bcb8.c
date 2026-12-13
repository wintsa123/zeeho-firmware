// 功能：功能未能确认；SCSI的探测路径（scsi_probe_and_add_lun），调用 scsi_is_host_device、scsi_device_lookup_by_target、scsi_alloc_sdev。
// 名称：scsi_probe_and_add_lun
// 地址：0xc059bcb8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int scsi_probe_and_add_lun
              (int param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint *param_5,
              int *param_6,int param_7,undefined4 param_8)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  uint uVar11;
  bool bVar12;
  byte bVar13;
  uint uVar14;
  code *pcVar15;
  undefined1 *puVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  undefined8 uVar22;
  int iStack_5c;
  uint uStack_44;
  byte bStack_40;
  char cStack_3f;
  byte bStack_3e;
  char cStack_3d;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;

  piVar20 = *(int **)(param_1 + 0x18);
  do {
    uVar22 = scsi_is_host_device(piVar20);
    if ((int)uVar22 != 0) {
      piVar20 = piVar20 + -0x4c;
      goto LAB_c059bce2;
    }
    piVar20 = (int *)*piVar20;
  } while (piVar20 != (int *)0x0);
  piVar20 = (int *)0x0;
LAB_c059bce2:
  uVar22 = scsi_device_lookup_by_target(param_1,(int)((ulonglong)uVar22 >> 0x20),param_3,param_4);
  piVar7 = (int *)uVar22;
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)scsi_alloc_sdev(param_1,(int)((ulonglong)uVar22 >> 0x20),param_3,param_4,param_8
                                   );
    if (piVar7 == (int *)0x0) {
      return 0;
    }
  }
  else {
    if ((param_7 != 0) || ((piVar7[0xe1] & 0xfffffff7U) != 1)) {
      if (param_6 == (int *)0x0) {
        scsi_device_put(piVar7);
      }
      else {
        *param_6 = (int)piVar7;
      }
      if (param_5 == (uint *)0x0) {
        return 2;
      }
      uVar14 = scsi_get_device_flags(piVar7,piVar7[0x1f],piVar7[0x20]);
      *param_5 = uVar14;
      return 2;
    }
    scsi_device_put();
  }
  uVar14 = -((int)((uint)*(byte *)(piVar20 + 0x3a) << 0x1d) >> 0x1f);
  if (uVar14 == 0) {
    pbVar2 = (byte *)kmem_cache_alloc(_DAT_c08424b4);
  }
  else {
    pbVar2 = (byte *)__kmalloc(0x100,uVar14 | 0x24000c0);
  }
  if (pbVar2 != (byte *)0x0) {
    uVar14 = (uint)*(byte *)(piVar7 + 0x1d);
    iStack_5c = 1;
    if (uVar14 == 0) {
      uVar14 = 0x24;
    }
    uVar11 = uVar14;
LAB_c059bd5a:
    iVar21 = 3;
    uVar17 = uVar11;
LAB_c059bd62:
    __memzero(&uStack_38,6);
    uStack_38 = 0x12;
    uStack_34 = (undefined1)uVar17;
    __memzero(pbVar2,uVar17);
    iVar3 = scsi_execute_req_flags(piVar7,&uStack_38,2,pbVar2,uVar17,&bStack_40,0x802,3,&uStack_44);
    if (iVar3 != 0) {
      if ((((iVar3 << 4 < 0) && ((bStack_40 & 0x70) == 0x70)) && (cStack_3f == '\x06')) &&
         ((bStack_3e - 0x28 < 2 && (cStack_3d == '\0')))) goto LAB_c059bf5c;
      goto LAB_c059bdea;
    }
    if (uVar17 == uStack_44) goto LAB_c059bf5c;
    goto LAB_c059be60;
  }
  iVar3 = 0;
  goto LAB_c059c39a;
LAB_c059bf5c:
  iVar21 = iVar21 + -1;
  if (iVar21 != 0) goto LAB_c059bd62;
LAB_c059bdea:
  if (iVar3 != 0) {
    if (iStack_5c != 2) {
      iVar3 = 0;
      kfree(pbVar2);
      goto LAB_c059c39a;
    }
    sdev_prefix_printk(&DAT_c074e7f8,piVar7,0,
                       "scsi scan: %d byte inquiry failed.  Consider BLIST_INQUIRY_36 for this device\n"
                       ,uVar17);
    iVar21 = 3;
    iStack_5c = 3;
    uVar17 = uVar14;
    goto LAB_c059bd62;
  }
LAB_c059be60:
  pbVar10 = pbVar2 + 7;
  pbVar18 = pbVar2 + 0xf;
  bVar12 = false;
  do {
    while( true ) {
      pbVar10 = pbVar10 + 1;
      if (*pbVar10 == 0) {
        bVar12 = true;
      }
      bVar1 = true;
      if ((!bVar12) && (bVar1 = bVar12, *pbVar10 - 0x20 < 0x5f)) break;
      *pbVar10 = 0x20;
      bVar12 = bVar1;
      if (pbVar18 == pbVar10) goto LAB_c059be9e;
    }
  } while (pbVar18 != pbVar10);
LAB_c059be9e:
  pbVar10 = pbVar2 + 0x1f;
  bVar12 = false;
  do {
    while( true ) {
      pbVar18 = pbVar18 + 1;
      if (*pbVar18 == 0) {
        bVar12 = true;
      }
      bVar1 = true;
      if ((!bVar12) && (bVar1 = bVar12, *pbVar18 - 0x20 < 0x5f)) break;
      *pbVar18 = 0x20;
      bVar12 = bVar1;
      if (pbVar10 == pbVar18) goto LAB_c059bedc;
    }
  } while (pbVar10 != pbVar18);
LAB_c059bedc:
  bVar12 = false;
  do {
    while( true ) {
      pbVar10 = pbVar10 + 1;
      if (*pbVar10 == 0) {
        bVar12 = true;
      }
      bVar1 = true;
      if ((!bVar12) && (bVar1 = bVar12, *pbVar10 - 0x20 < 0x5f)) break;
      *pbVar10 = 0x20;
      bVar12 = bVar1;
      if (pbVar2 + 0x23 == pbVar10) goto LAB_c059bf14;
    }
  } while (pbVar2 + 0x23 != pbVar10);
LAB_c059bf14:
  bVar13 = pbVar2[4];
  uVar4 = scsi_get_device_flags(piVar7,pbVar2 + 8,pbVar2 + 0x10);
  uVar19 = bVar13 + 5;
  if (0xff < bVar13 + 5) {
    uVar19 = uVar14;
  }
  if (iStack_5c != 1) goto LAB_c059c2c4;
  if ((int)(uVar4 << 0x15) < 0) {
    uVar11 = 0x24;
  }
  else if ((int)(uVar4 << 0x14) < 0) {
    uVar11 = 0x3a;
  }
  else {
    uVar11 = (uint)*(byte *)(piVar7 + 0x1d);
    if (*(byte *)(piVar7 + 0x1d) == 0) {
      uVar11 = uVar19;
    }
  }
  if (uVar11 <= uVar17) goto LAB_c059c2c4;
  iStack_5c = 2;
  goto LAB_c059bd5a;
LAB_c059c2c4:
  if (uVar19 <= uVar17) {
    uVar17 = uVar19;
  }
  *(char *)(piVar7 + 0x1d) = (char)uVar17;
  if (uVar17 < 0x24) {
    if (-1 < (int)((uint)*(byte *)(*piVar7 + 0xe9) << 0x1b)) {
      dev_printk(&DAT_c074e7f8,*piVar7 + 0x130,
                 "scsi scan: INQUIRY result too short (%d), using 36\n",uVar17);
      *(byte *)(*piVar7 + 0xe9) = *(byte *)(*piVar7 + 0xe9) | 0x10;
    }
    *(undefined1 *)(piVar7 + 0x1d) = 0x24;
  }
  bVar13 = pbVar2[2];
  bVar9 = bVar13 & 7;
  *(byte *)((int)piVar7 + 0x65) = bVar9;
  if ((bVar13 & 6) == 0) {
    if (bVar9 != 1) {
      bVar8 = bVar9 - 1;
      bVar13 = bVar9;
      goto LAB_c059c2f0;
    }
    if ((pbVar2[3] & 0xf) == 1) goto LAB_c059c2e8;
    *(undefined1 *)(piVar7[0x27] + 0x170) = 1;
    *(byte *)((int)piVar7 + 0xad) = *(byte *)((int)piVar7 + 0xad) & 0xfb;
LAB_c059c352:
    if (-1 < (int)((uint)*(byte *)(*piVar7 + 0x108) << 0x1f)) {
      *(byte *)((int)piVar7 + 0xad) = *(byte *)((int)piVar7 + 0xad) | 4;
    }
  }
  else {
LAB_c059c2e8:
    *(byte *)((int)piVar7 + 0x65) = bVar9 + 1;
    bVar13 = bVar9 + 1;
    bVar8 = bVar9;
LAB_c059c2f0:
    *(byte *)(piVar7[0x27] + 0x170) = bVar13;
    *(byte *)((int)piVar7 + 0xad) = *(byte *)((int)piVar7 + 0xad) & 0xfb;
    if (bVar8 < 3) goto LAB_c059c352;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar4;
  }
  bVar13 = *pbVar2 >> 5;
  if (bVar13 == 3) {
    if ((uVar4 & 0x1000000) != 0) goto LAB_c059bf72;
LAB_c059c3e8:
    iVar3 = 1;
    kfree(pbVar2);
    goto LAB_c059c39a;
  }
  if (bVar13 == 1) {
LAB_c059bf7c:
    if (((*pbVar2 & 0x1f) == 0x1f) && ((param_3 & 0xff00) != 0xc100)) goto LAB_c059c3e8;
  }
  else {
LAB_c059bf72:
    if ((int)((uint)*(byte *)(param_1 + 0x15c) << 0x1d) < 0) goto LAB_c059bf7c;
  }
  bVar13 = *(byte *)(piVar7 + 0x1d);
  iVar21 = piVar20[0x3a];
  if (bVar13 < 0x24) {
    bVar13 = 0x24;
  }
  iVar5 = kmemdup(pbVar2,bVar13,0x24000c0);
  piVar7[0x1e] = iVar5;
  if (iVar5 != 0) {
    piVar7[0x20] = iVar5 + 0x10;
    piVar7[0x21] = iVar5 + 0x20;
    piVar7[0x1f] = iVar5 + 8;
    iVar5 = strncmp((char *)(iVar5 + 8),"ATA     ",8);
    if (iVar5 == 0) {
      *(byte *)((int)piVar7 + 0xab) = *(byte *)((int)piVar7 + 0xab) | 4;
    }
    if ((uVar4 & 0x100) == 0) {
      bVar9 = *pbVar2 & 0x1f;
      *(byte *)(piVar7 + 0x19) = bVar9;
      bVar13 = pbVar2[1] >> 7;
      *(byte *)(piVar7 + 0x2a) = *(byte *)(piVar7 + 0x2a) & 0xfe | bVar13;
      if (bVar9 == 0x1e || (piVar7[0x14] & 0xff00U) != 0xc100) {
        if (bVar9 == 5 || bVar9 == 0xe) goto LAB_c059bff6;
      }
      else {
        sdev_prefix_printk(&DAT_c0758dc4,piVar7,0,
                           "%s: correcting incorrect peripheral device type 0x%x for W-LUN 0x%16xhN\n"
                           ,"scsi_add_lun",bVar9,piVar7[0x14]);
        *(undefined1 *)(piVar7 + 0x19) = 0x1e;
        bVar13 = *(byte *)(piVar7 + 0x2a) & 1;
      }
    }
    else {
      bVar13 = 1;
      *(undefined1 *)(piVar7 + 0x19) = 5;
      *(byte *)(piVar7 + 0x2a) = *(byte *)(piVar7 + 0x2a) | 1;
LAB_c059bff6:
      if ((uVar4 & 0x20000) == 0) {
        uVar4 = uVar4 | 0x40000;
      }
    }
    *(byte *)((int)piVar7 + 0x66) = *pbVar2 >> 5;
    *(byte *)(piVar7 + 0x2a) = *(byte *)(piVar7 + 0x2a) & 0xf7 | bVar13 << 3;
    bVar12 = (bool)(pbVar2[7] & 1);
    if ((pbVar2[7] & 1) != 0) {
      bVar12 = (pbVar2[3] & 7) == 2;
    }
    *(byte *)(piVar7 + 0x2a) = *(byte *)(piVar7 + 0x2a) & 0x7f | bVar12 << 7;
    if ((3 < *(byte *)((int)piVar7 + 0x65)) ||
       ((0x38 < *(byte *)(piVar7 + 0x1d) && ((int)((uint)pbVar2[0x38] << 0x1d) < 0)))) {
      *(byte *)((int)piVar7 + 0xa9) = *(byte *)((int)piVar7 + 0xa9) | 4;
    }
    bVar13 = pbVar2[7];
    puVar16 = &DAT_c076b490;
    if ((bVar13 & 0x60) != 0) {
      *(byte *)((int)piVar7 + 0xa9) = *(byte *)((int)piVar7 + 0xa9) | 2;
      bVar13 = pbVar2[7];
    }
    if ((int)((uint)bVar13 << 0x1b) < 0) {
      *(byte *)((int)piVar7 + 0xa9) = *(byte *)((int)piVar7 + 0xa9) | 1;
    }
    uVar6 = scsi_device_type();
    uVar14 = pbVar2[2] & 7;
    if ((pbVar2[3] & 0xf) != 1) {
      puVar16 = &DAT_c07556d8;
    }
    sdev_prefix_printk(&DAT_c0768f14,piVar7,0,"%s %.8s %.16s %.4s PQ: %d ANSI: %d%s\n",uVar6,
                       piVar7[0x1f],piVar7[0x20],piVar7[0x21],*(undefined1 *)((int)piVar7 + 0x66),
                       uVar14,puVar16);
    if (((2 < *(byte *)((int)piVar7 + 0x65)) && ((int)((uint)pbVar2[7] << 0x1e) < 0)) &&
       ((uVar4 & 0x20) == 0)) {
      *(byte *)((int)piVar7 + 0xa9) = *(byte *)((int)piVar7 + 0xa9) & 0xe7 | 0x18;
    }
    if ((uVar4 & 4) == 0) {
      *(byte *)(piVar7 + 0x2a) = *(byte *)(piVar7 + 0x2a) & 0xdf;
    }
    if ((uVar4 & 0x100000) != 0) {
      *(byte *)((int)piVar7 + 0xab) = *(byte *)((int)piVar7 + 0xab) | 0x20;
    }
    if ((uVar4 & 0x200000) != 0) {
      *(byte *)((int)piVar7 + 0xab) = *(byte *)((int)piVar7 + 0xab) | 0x40;
    }
    if ((uVar4 & 0x800000) == 0) {
      if ((uVar4 & 0x40000000) != 0) {
        blk_queue_max_hw_sectors(piVar7[1],0x400);
      }
    }
    else {
      blk_queue_max_hw_sectors(piVar7[1],0x200);
    }
    if ((uVar4 & 0x1000) != 0) {
      *(byte *)((int)piVar7 + 0xab) = *(byte *)((int)piVar7 + 0xab) | 2;
    }
    if ((uVar4 & 0x10) != 0) {
      *(byte *)(piVar7[0x3a] + 0x144) = *(byte *)(piVar7[0x3a] + 0x144) | 2;
    }
    *(byte *)((int)piVar7 + 0xa9) = *(byte *)((int)piVar7 + 0xa9) | 0x80;
    if ((uVar4 & 0x2000) != 0) {
      *(byte *)((int)piVar7 + 0xaa) = *(byte *)((int)piVar7 + 0xaa) | 0x10;
    }
    if ((uVar4 & 0x4000) != 0) {
      *(byte *)((int)piVar7 + 0xaa) = *(byte *)((int)piVar7 + 0xaa) | 0x20;
    }
    if ((uVar4 & 0x8000) != 0) {
      *(byte *)((int)piVar7 + 0xaa) = *(byte *)((int)piVar7 + 0xaa) | 1;
    }
    if ((uVar4 & 0x20000000) != 0) {
      *(byte *)((int)piVar7 + 0xaa) = *(byte *)((int)piVar7 + 0xaa) | 2;
    }
    iVar5 = scsi_device_set_state(piVar7,2);
    if ((iVar5 != 0) && (iVar5 = scsi_device_set_state(piVar7,8), iVar5 != 0)) {
      uVar6 = scsi_device_state_name(piVar7[0xe1]);
      sdev_prefix_printk(&DAT_c07552e8,piVar7,0,"in wrong state %s to complete scan\n",uVar6);
      kfree(pbVar2);
      goto LAB_c059c39a;
    }
    if ((uVar4 & 0x10000) != 0) {
      *(byte *)((int)piVar7 + 0xab) = *(byte *)((int)piVar7 + 0xab) | 1;
    }
    if ((uVar4 & 0x80000) != 0) {
      *(byte *)(piVar7 + 0x2a) = *(byte *)(piVar7 + 0x2a) & 0xf7;
    }
    if ((uVar4 & 0x400000) != 0) {
      *(byte *)(piVar7 + 0x2b) = *(byte *)(piVar7 + 0x2b) | 2;
    }
    if ((uVar4 & 0x2000000) != 0) {
      *(byte *)((int)piVar7 + 0xad) = *(byte *)((int)piVar7 + 0xad) | 1;
    }
    if ((int)uVar4 < 0) {
      *(byte *)((int)piVar7 + 0xad) = *(byte *)((int)piVar7 + 0xad) | 8;
    }
    piVar7[0x29] = 1000;
    if ((uVar4 & 0x10000000) == 0) {
      if ((uVar4 & 0x4000000) != 0) {
        *(byte *)((int)piVar7 + 0xaa) = *(byte *)((int)piVar7 + 0xaa) | 0x40;
      }
    }
    else {
      *(byte *)((int)piVar7 + 0xaa) = *(byte *)((int)piVar7 + 0xaa) | 0x80;
    }
    transport_configure_device(piVar7 + 0x3a);
    pcVar15 = *(code **)(*(int *)(*piVar7 + 0x4c) + 0x34);
    if ((pcVar15 == (code *)0x0) || (iVar5 = (*pcVar15)(piVar7), iVar5 == 0)) {
      if (3 < *(byte *)((int)piVar7 + 0x65)) {
        scsi_attach_vpd(piVar7);
      }
      *(short *)((int)piVar7 + 0x32) = (short)piVar7[0xc];
      if (((char)iVar21 < '\0') || (iVar21 = scsi_sysfs_add_sdev(piVar7), iVar21 == 0)) {
        if ((uVar4 & 8) == 0) {
          kfree(pbVar2);
        }
        else {
          *(byte *)(piVar7 + 0x2a) = *(byte *)(piVar7 + 0x2a) & 0xf7;
          sdev_prefix_printk(&DAT_c0768f14,piVar7,0,"unlocking floptical drive\n");
          uStack_37 = 0;
          uStack_35 = 0;
          uStack_33 = 0;
          uStack_34 = 0x2a;
          uStack_38 = 0x1a;
          uStack_36 = 0x2e;
          scsi_execute_req_flags(piVar7,&uStack_38,2,pbVar2,0x2a,0,200,3,0,uVar14,0,0);
          kfree(pbVar2);
        }
        if (param_6 != (int *)0x0) {
          iVar21 = scsi_device_get(piVar7);
          if (iVar21 != 0) goto LAB_c059c39a;
          *param_6 = (int)piVar7;
        }
        return 2;
      }
    }
    else if (iVar5 != -6) {
      sdev_prefix_printk(&DAT_c07552e8,piVar7,0,"failed to configure device\n");
      kfree(pbVar2);
      goto LAB_c059c39a;
    }
  }
  kfree(pbVar2);
LAB_c059c39a:
  __scsi_remove_device(piVar7);
  return iVar3;
}
