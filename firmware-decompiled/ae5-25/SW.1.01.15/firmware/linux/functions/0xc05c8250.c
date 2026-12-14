// 功能：usbfs PROC_BULK：校验端点所属接口并占用，分配缓冲、拷贝用户数据，调用 usb_bulk_msg 同步传输后回传结果与长度。
// 名称：proc_bulk
// 地址：0xc05c8250
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ******* proc_bulk(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *******pppppppuVar3;
  undefined1 *puVar4;
  undefined1 *extraout_r1;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *******pppppppuVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 *******pppppppuStack_50;
  undefined4 *******pppppppuStack_4c;
  undefined1 *puStack_48;
  undefined4 *******pppppppuStack_44;
  undefined4 *******pppppppuStack_3c;
  uint uStack_38;
  undefined4 *******pppppppuStack_34;
  undefined4 *******pppppppuStack_30;
  uint uStack_2c;
  uint uStack_28;

  piVar12 = *(int **)(param_1 + 8);
  uVar6 = *(uint *)(((uint)&pppppppuStack_50 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar6) {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
    puVar8 = &uStack_38;
    iVar2 = 0x10;
LAB_c05c83be:
    __memzero(puVar8,iVar2);
    return (undefined4 *******)0xfffffff2;
  }
  iVar2 = arm_copy_from_user(&uStack_38,param_2,0x10);
  puVar8 = (uint *)((int)&uStack_28 - iVar2);
  if (iVar2 != 0) goto LAB_c05c83be;
  pppppppuVar3 = (undefined4 *******)findintfep(*(undefined4 *)(param_1 + 8),uStack_38);
  if ((int)pppppppuVar3 < 0) {
    return pppppppuVar3;
  }
  pppppppuVar3 = (undefined4 *******)checkintf(param_1,pppppppuVar3);
  if (pppppppuVar3 != (undefined4 *******)0x0) {
    return pppppppuVar3;
  }
  uVar10 = (uStack_38 & 0x7f) << 0xf | *piVar12 << 8;
  uVar6 = (uVar10 & 0x7ffff) >> 0xf;
  uVar11 = uVar10 | 0xc0000000;
  if ((uStack_38 & 0x80) == 0) {
    iVar2 = uVar6 + 0x82;
  }
  else {
    iVar2 = uVar6 + 0x72;
    uVar11 = uVar10 | 0xc0000080;
  }
  if (((piVar12[iVar2] == 0) || (*(short *)(piVar12[iVar2] + 4) == 0)) ||
     ((undefined4 *******)0x7fffff7e < pppppppuStack_34)) {
    return (undefined4 *******)&DAT_ffffffea;
  }
  pppppppuVar13 = pppppppuStack_34 + 0x20;
  pppppppuVar3 = (undefined4 *******)usbfs_increase_memory_usage(pppppppuVar13,0);
  if (pppppppuVar3 != (undefined4 *******)0x0) {
    return pppppppuVar3;
  }
  uVar15 = __kmalloc(pppppppuStack_34,0x24000c0);
  puVar7 = (undefined1 *)((ulonglong)uVar15 >> 0x20);
  puVar4 = (undefined1 *)uVar15;
  if (puVar4 == (undefined1 *)0x0) {
    pppppppuVar3 = (undefined4 *******)&DAT_fffffff4;
    goto LAB_c05c843c;
  }
  if ((int)(uStack_38 << 0x18) < 0) {
    if (pppppppuStack_34 != (undefined4 *******)0x0) {
      puVar9 = *(undefined1 **)(((uint)&pppppppuStack_50 & 0xffffe000) + 8);
      puVar5 = (undefined1 *)(uStack_2c + (int)pppppppuStack_34);
      puVar7 = puVar5;
      if (!CARRY4(uStack_2c,(uint)pppppppuStack_34)) {
        puVar7 = puVar5 + (-1 - (int)puVar9);
      }
      if (!CARRY4(uStack_2c,(uint)pppppppuStack_34) && puVar5 <= puVar9) {
        puVar9 = (undefined1 *)0x0;
      }
      if (puVar9 != (undefined1 *)0x0) {
        pppppppuVar3 = (undefined4 *******)&DAT_ffffffea;
        goto LAB_c05c843c;
      }
    }
    if (DAT_c084a508 != '\0') {
      pppppppuStack_50 = pppppppuStack_30;
      puStack_48 = (undefined1 *)0x0;
      pppppppuStack_44 = (undefined4 *******)0x0;
      pppppppuStack_4c = (undefined4 *******)0x0;
      snoop_urb_part_0(piVar12,0,uVar11,pppppppuStack_34);
      puVar7 = extraout_r1;
    }
    mutex_unlock(piVar12 + 0x29,puVar7);
    pppppppuStack_50 = &pppppppuStack_3c;
    pppppppuStack_4c = pppppppuStack_30;
    pppppppuVar3 = (undefined4 *******)usb_bulk_msg(piVar12,uVar11,puVar4,pppppppuStack_34);
    mutex_lock(piVar12 + 0x29);
    if (DAT_c084a508 != '\0') {
      pppppppuStack_4c = (undefined4 *******)0x1;
      pppppppuStack_44 = pppppppuStack_3c;
      pppppppuStack_50 = pppppppuVar3;
      puStack_48 = puVar4;
      snoop_urb_part_0(piVar12,0,uVar11);
    }
    if (pppppppuVar3 != (undefined4 *******)0x0) goto LAB_c05c8438;
    pppppppuVar3 = pppppppuStack_3c;
    if (pppppppuStack_3c == (undefined4 *******)0x0) goto LAB_c05c843c;
    puVar7 = *(undefined1 **)(((uint)&pppppppuStack_50 & 0xffffe000) + 8);
    if (!CARRY4(uStack_2c,(uint)pppppppuStack_3c) &&
        (undefined1 *)(uStack_2c + (int)pppppppuStack_3c) <= puVar7) {
      puVar7 = (undefined1 *)0x0;
    }
    if ((puVar7 != (undefined1 *)0x0) ||
       (iVar2 = arm_copy_to_user(uStack_2c,puVar4,pppppppuStack_3c), iVar2 != 0)) {
      pppppppuVar3 = (undefined4 *******)0xfffffff2;
      goto LAB_c05c843c;
    }
  }
  else {
    if (pppppppuStack_34 != (undefined4 *******)0x0) {
      puVar7 = *(undefined1 **)(((uint)&pppppppuStack_50 & 0xffffe000) + 8);
      if (!CARRY4(uStack_2c,(uint)pppppppuStack_34) &&
          (undefined1 *)(uStack_2c + (int)pppppppuStack_34) <= puVar7) {
        puVar7 = (undefined1 *)0x0;
      }
      puVar5 = puVar4;
      pppppppuVar3 = pppppppuStack_34;
      if (puVar7 == (undefined1 *)0x0) {
        pppppppuVar3 = (undefined4 *******)arm_copy_from_user(puVar4,uStack_2c,pppppppuStack_34);
        if (pppppppuVar3 == (undefined4 *******)0x0) goto LAB_c05c83d8;
        puVar5 = (undefined1 *)((int)pppppppuStack_34 + ((int)puVar4 - (int)pppppppuVar3));
      }
      __memzero(puVar5,pppppppuVar3);
      pppppppuVar3 = (undefined4 *******)0xfffffff2;
      goto LAB_c05c843c;
    }
LAB_c05c83d8:
    if (DAT_c084a508 != '\0') {
      pppppppuStack_44 = pppppppuStack_34;
      pppppppuStack_50 = pppppppuStack_30;
      pppppppuStack_4c = (undefined4 *******)0x0;
      puStack_48 = puVar4;
      snoop_urb_part_0(piVar12,0,uVar11,pppppppuStack_34);
    }
    mutex_unlock(piVar12 + 0x29);
    pppppppuStack_50 = &pppppppuStack_3c;
    pppppppuStack_4c = pppppppuStack_30;
    pppppppuVar3 = (undefined4 *******)usb_bulk_msg(piVar12,uVar11,puVar4,pppppppuStack_34);
    mutex_lock(piVar12 + 0x29);
    if (DAT_c084a508 != '\0') {
      pppppppuStack_4c = (undefined4 *******)0x1;
      puStack_48 = (undefined1 *)0x0;
      pppppppuStack_44 = (undefined4 *******)0x0;
      pppppppuStack_50 = pppppppuVar3;
      snoop_urb_part_0(piVar12,0,uVar11,pppppppuStack_3c);
    }
LAB_c05c8438:
    if ((int)pppppppuVar3 < 0) goto LAB_c05c843c;
  }
  pppppppuVar3 = pppppppuStack_3c;
LAB_c05c843c:
  HintPreloadData(0xc084a500);
  kfree(puVar4);
  do {
    ExclusiveAccess(0xc084a500);
    bVar14 = _DAT_c084a500 < pppppppuVar13;
    bVar1 = (bool)hasExclusiveAccess(0xc084a500);
  } while (!bVar1);
  _DAT_c084a500 = (undefined4 *******)((int)_DAT_c084a500 - (int)pppppppuVar13);
  _DAT_c084a504 = _DAT_c084a504 - (uint)bVar14;
  return pppppppuVar3;
}
